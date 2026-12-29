extern void *gMpLinkLocalPlayerId;
void *sub_08F8EB0C(void) { return gMpLinkLocalPlayerId; }

extern u8 D_03001604;
u8 sub_08F6CD6C(void) { return D_03001604; }

void resetMpLink(void);
extern u8 D_0300132C;
void sub_08F8EBD0(void) {
    resetMpLink();
    D_0300132C = 1;
}

extern void *gMpLinkPlayerCount;
void *mpGetPlayerCount(void) { return gMpLinkPlayerCount; }
