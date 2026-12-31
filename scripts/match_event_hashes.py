names=["player_hurt","player_death","player_spawn","weapon_fire","bullet_impact","round_start","round_end","round_freeze_end","round_prestart","round_poststart","player_blind","player_falldamage","player_jump","item_pickup","bomb_planted","bomb_exploded","bomb_defused","other_death","cs_win_panel_match","cs_win_panel_round","hltv_changed_target","server_spawn","player_connect","player_disconnect","player_team","player_activate","player_info","localplayer_filter_fade","game_newmap","round_mvp","weapon_reload","weapon_zoom","flashbang_detonate","hegrenade_detonate","smokegrenade_detonate","molotov_detonate","inferno_expire","inferno_startburn","break_breakable","hostage_rescued","hostage_killed","vip_killed","vip_escaped","survival_breakable","survival_no_respawns_final","survival_no_respawns_warning","player_radio","player_ping","player_chat","player_score","player_shoot","client_begin_transition","round_announce_match_start"]
targets={(-0x492ce496)&0xffffffff:"T1",(-0xa8c389)&0xffffffff:"T2",0x364aedf4:"T3",0x69a9e014:"T4"}
def djb2(s):
    h=0x1505
    for ch in s.encode():
        h=(h*0x21+ch)&0xffffffff
    return h
for n in names:
    h=djb2(n)
    mark=targets.get(h,"")
    print(f"{n:32s} {h:08x} {mark}")
print("targets",{f"{k:08x}":v for k,v in targets.items()})
