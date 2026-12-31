names="""round_announce_match_start round_announce_warmup round_announce_final round_announce_last_round_half round_announce_match_point round_announce_first_to round_end round_mvp round_start round_poststart round_prestart round_freeze_end round_time_warning round_winpanel cs_win_panel_match cs_win_panel_round cs_round_start_beep cs_round_start_beep2 game_round_end game_newmap game_start game_end teamplay_round_start teamplay_round_win player_hurt player_death player_spawn player_connect player_disconnect player_team player_activate player_info player_jump player_falldamage player_blind player_shoot bullet_impact weapon_fire weapon_fire_on_empty weapon_reload weapon_zoom weapon_zoom_rifle weapon_altfire weapon_equip weapon_drop item_pickup item_pickup_slerp bomb_planted bomb_defused bomb_exploded bomb_begindefuse bomb_beginplant bomb_dropped bomb_pickup hostage_rescued hostage_killed hostage_follows hostage_stops_following hostage_hurt vip_killed vip_escaped break_breakable break_prop survival_no_respawns_warning survival_no_respawns_final survival_breakable round_freeze_end round_announce_warmup round_announce_begins round_announce_match_start""".split()
target=0xb013cd66
def djb2(s):
    h=0x1505
    for ch in s.encode(): h=(h*0x21+ch)&0xffffffff
    return h
for n in names:
    h=djb2(n)
    if h==target or n in ('round_announce_warmup',): print(f"{n} {h:08x}", "MATCH" if h==target else "")
print("count",len(names))
