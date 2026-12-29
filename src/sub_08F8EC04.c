extern s32 *gMpLinkReceiveQueues[4];
extern void D_08F8EBA4(void);
extern void D_08F98198(void);
extern void D_08F98188(s32 *);
void sub_08F8EC04(void) {
    s32 i;
    D_08F8EBA4();
    for (i = 0; i < 4; i++) {
        s32 *p = gMpLinkReceiveQueues[i];
        if (p != NULL) {
            if (*p != 0) D_08F98198();
            D_08F98188(p);
        }
        gMpLinkReceiveQueues[i] = NULL;
    }
}

void sub_08018C14(s32 *);
void sub_08018D7C(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    v = arg0[0];
    if (v < arg1) {
        do {
            sub_08018C14(arg0);
            v = arg0[0] = arg0[0] + 1;
        } while (v < arg1);
    }
    v = arg0[1];
    if (v > arg2) {
        do {
            sub_08018C14(arg0);
            v = arg0[1] = arg0[1] - 1;
        } while (v > arg2);
    }
}

void sub_08018C50(s32 *);
void sub_08018D40(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    v = arg0[2];
    if (v < arg1) {
        do {
            sub_08018C50(arg0);
            v = arg0[2] = arg0[2] + 1;
        } while (v < arg1);
    }
    v = arg0[3];
    if (v > arg2) {
        do {
            sub_08018C50(arg0);
            v = arg0[3] = arg0[3] - 1;
        } while (v > arg2);
    }
}

void sub_0800027C(void *, s32, s32);
void sub_08018D00(s32 *arg0, s32 arg1, s32 arg2) {
    s32 v;
    void *p;
    while (arg0[2] > arg1) {
        v = arg0[2] - 1;
        arg0[2] = v;
        p = *(void **)((u8 *)arg0 + 0x68);
        sub_0800027C((u8 *)arg0 + *(s16 *)((u8 *)p + 0x38), v, *(s32 *)((u8 *)p + 0x3C));
    }
    while (arg0[3] < arg2) {
        v = arg0[3] + 1;
        arg0[3] = v;
        p = *(void **)((u8 *)arg0 + 0x68);
        sub_0800027C((u8 *)arg0 + *(s16 *)((u8 *)p + 0x38), v, *(s32 *)((u8 *)p + 0x3C));
    }
}
