// Frida probe for the mapped NL v1.5.3 core at fixed base 0x412A0000.
// Records ordered entry events and limited register snapshots without calling
// into the core or relocating its functions beyond Frida's Interceptor.

const targets = [
  { id: 'command_shim',        name: '0x415AB8E0 command shim',            addr: 0x415AB8E0 },
  { id: 'command_update',      name: '0x41595380 command update',          addr: 0x41595380 },
  { id: 'combat_wrapper',      name: '0x414AE770 conditional wrapper',     addr: 0x414AE770 },
  { id: 'aim_fire_owner',      name: '0x4147A2A0 aim/fire owner',          addr: 0x4147A2A0 },
  { id: 'anti_aim_owner',      name: '0x41367250 anti-aim owner',          addr: 0x41367250 },
  { id: 'event_listener',      name: '0x4157105E event listener',          addr: 0x4157105E },
  { id: 'feedback_collector',  name: '0x414B6A00 feedback collector',      addr: 0x414B6A00 },
  { id: 'candidate_builder',   name: '0x41493C80 candidate builder',       addr: 0x41493C80 },
  { id: 'target_selector',     name: '0x41477AF0 target selector',         addr: 0x41477AF0 },
  { id: 'pending_shot',        name: '0x414BA1E0 pending-shot producer',   addr: 0x414BA1E0 },
];

const counters = {};
const events = [];
const samples = {};
const MAX_EVENTS = 60000;
let started = Date.now();
let lastFlush = 0;
let attached = 0;
let attachErrors = [];

function hex(x) { return x ? '0x' + x.toString(16) : '0x0'; }
function readPtrSafe(p) { try { return p.readPointer(); } catch (e) { return null; } }

function flush(force) {
  const now = Date.now();
  if (!force && now - lastFlush < 500) return;
  lastFlush = now;
  send({ type: 'flush', uptime_ms: now - started, counters, events: events.splice(0), samples, attached, attachErrors, fps: null });
  attachErrors = [];
}

function makeHook(t) {
  return function (args) {
    try {
      const now = Date.now();
      const c = counters[t.id] || (counters[t.id] = { count: 0, first_ms: now - started, last_ms: 0 });
      c.count++;
      c.last_ms = now - started;
      if (events.length < MAX_EVENTS) {
        const ctx = this.context;
        const ret = this.returnAddress;
        events.push({
          t: now - started,
          id: t.id,
          tid: this.threadId,
          ret: hex(ret),
          ecx: hex(ctx.ecx), edx: hex(ctx.edx),
          args: [hex(args[0] || ptr(0)), hex(args[1] || ptr(0)), hex(args[2] || ptr(0))],
        });
      }
      if (!samples[t.id]) {
        samples[t.id] = {
          name: t.name, addr: hex(ptr(t.addr)),
          at_ms: now - started,
          tid: this.threadId,
          ret: hex(this.returnAddress),
          eax: hex(this.context.eax), ebx: hex(this.context.ebx),
          ecx: hex(this.context.ecx), edx: hex(this.context.edx),
          esi: hex(this.context.esi), edi: hex(this.context.edi),
          ebp: hex(this.context.ebp), esp: hex(this.context.esp),
          top_stack: [0,1,2,3,4,5,6,7].map(i => {
            try { return hex(this.context.esp.add(i*4).readU32()); } catch (e) { return '?'; }
          }),
        };
      }
    } catch (e) {
      // Never let an observation error unwind through the instrumented game thread.
      if (events.length < MAX_EVENTS) {
        events.push({ t: Date.now() - started, id: t.id, error: String(e) });
      }
    }
  };
}

// Wait until the loader has mapped and fixed the core.
function tryAttach() {
  try {
    const marker = ptr(0x41595380);
    const bytes = marker.readByteArray(5);
    const b = new Uint8Array(bytes);
    send({ type: 'hello', core_start: hex(marker), first_bytes: Array.from(b).map(x => x.toString(16).padStart(2,'0')).join(' ') });
  } catch (e) {
    setTimeout(tryAttach, 500);
    return;
  }
  for (const t of targets) {
    try {
      Interceptor.attach(ptr(t.addr), { onEnter: makeHook(t) });
      attached++;
    } catch (e) {
      attachErrors.push({ id: t.id, addr: hex(ptr(t.addr)), error: String(e) });
    }
  }
  send({ type: 'attached', attached, total: targets.length, errors: attachErrors });
  setInterval(() => flush(false), 500);
}

// Bounded run: auto-flush and detach after 10 minutes.
setTimeout(() => { flush(true); send({type:'timeout_end'}); }, 600000);
tryAttach();
