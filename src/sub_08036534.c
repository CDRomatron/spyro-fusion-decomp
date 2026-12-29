void resetLink(void);
void sub_08036DA4(void);
void sub_08036DB4(s32 *);
extern u8 D_0200A0EC;
extern u8 D_0200A0ED;
extern s32 *gLinkReceiveQueues[4];

void sub_08036578(void) {
    resetLink();
    D_0200A0EC = 1;
}

void sub_0803654C(void) {
    if (D_0200A0EC != 0) {
        D_0200A0EC = 0;
        resetLink();
        *(vu16 *)0x04000134 = 0x8000;
        *(vu16 *)0x04000128 = 0;
    }
}

void sub_080365AC(void) {
    s32 i;
    sub_0803654C();
    for (i = 0; i < 4; i++) {
        s32 *p = gLinkReceiveQueues[i];
        if (p != NULL) {
            if (*p != 0)
                sub_08036DA4();
            sub_08036DB4(p);
        }
        gLinkReceiveQueues[i] = NULL;
    }
}

u8 sub_08036534(void) {
    return D_0200A0ED;
}
