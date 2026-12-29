extern void *gMpLinkLocalPlayerId;
void *getMpLinkLocalPlayerId(void) { return gMpLinkLocalPlayerId; }

extern u8 gMultibootLinkActive;
u8 sub_08F6CD6C(void) { return gMultibootLinkActive; }

void resetMpLink(void);
extern u8 D_0300132C;
void sub_08F8EBD0(void) {
    resetMpLink();
    D_0300132C = 1;
}

extern void *gMpLinkPlayerCount;
void *mpGetPlayerCount(void) { return gMpLinkPlayerCount; }
