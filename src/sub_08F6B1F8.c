void sub_08F6D424(void *, s32, s32);
extern u8 D_030011C4[];
extern s32 D_03000630;
extern s32 D_030011C0;
extern s32 gMultibootLinkLocalPlayerId;
extern s32 gMultibootLinkPlayerCount;
extern u8 D_03000714[];

void sub_08F6C084(void) {
    sub_08F6D424(D_030011C4, 0x200, 0x400);
    D_03000630 = 0;
    D_030011C0 = 0;
}

s32 getMultibootLinkLocalPlayerId(void) { return gMultibootLinkLocalPlayerId; }

s32 sub_08F6CDB8(void) { return gMultibootLinkPlayerCount; }

void sub_08F6B1F8(u8 *o) {
    *(void **)o = D_03000714;
    o[4] = 0;
}
