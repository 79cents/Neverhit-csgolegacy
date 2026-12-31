#!/usr/bin/env python3
"""Attach the core-controller Frida probe to csgo.exe and record JSON-lines."""
import argparse
import json
import pathlib
import sys
import time

import frida


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--log", default=r"D:\nl\reversework\core_controller_trace.jsonl")
    parser.add_argument("--seconds", type=int, default=600)
    parser.add_argument("--pid", type=int, default=0)
    args = parser.parse_args()
    log_path = pathlib.Path(args.log)
    log_path.parent.mkdir(parents=True, exist_ok=True)
    script_path = pathlib.Path(__file__).with_name("trace_controllers.js")
    source = script_path.read_text(encoding="utf-8")

    device = frida.get_local_device()
    if args.pid:
        pid = args.pid
    else:
        # Attach to the currently running legacy CS:GO process.
        candidates = [p for p in device.enumerate_processes() if p.name.lower() == "csgo.exe"]
        if not candidates:
            print("csgo.exe is not running", file=sys.stderr)
            return 2
        pid = candidates[0].pid

    session = device.attach(pid)
    done = {"stop": False}

    with log_path.open("a", encoding="utf-8", buffering=1) as log:
        def on_message(message, data):
            log.write(json.dumps(message, ensure_ascii=False) + "\n")
            if message.get("type") == "send":
                payload = message.get("payload", {})
                kind = payload.get("type")
                if kind == "attached":
                    print(json.dumps(payload, ensure_ascii=False)[:1000], flush=True)
                elif kind == "flush":
                    # Keep live feedback compact.
                    counters = payload.get("counters", {})
                    print("counts", {k: v.get("count") for k, v in counters.items()}, flush=True)

        script = session.create_script(source)
        script.on("message", on_message)
        # No JS-side receive() handlers required.
        script.load()
        print(f"attached pid={pid} log={log_path}", flush=True)
        deadline = time.time() + args.seconds
        try:
            while time.time() < deadline:
                time.sleep(1)
        except KeyboardInterrupt:
            pass
        finally:
            try:
                script.unload()
            except Exception:
                pass
            session.detach()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
