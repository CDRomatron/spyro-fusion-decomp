s32 getPlayerLives(u8 *o, s32 i) { return *(s32 *)(o + 0x84 + i * 4); }
void setPlayerLives(u8 *o, s32 i, s32 v) { *(s32 *)(o + 0x84 + i * 4) = v; }
s32 sub_08F6EBC0(u8 *o) { return *(s32 *)(o + 0x60); }
