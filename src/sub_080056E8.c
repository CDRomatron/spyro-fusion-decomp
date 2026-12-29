void sub_08000274(s32);
void sub_0803B37C(void) {
    s32 **p = (s32 **)0x02000F14;
    if (**p != 0) {
        do {
            s32 *q = *p;
            *p = q + 1;
            sub_08000274(*q);
        } while (**p != 0);
    }
}

void sendGameMessage(void *);
s32 sub_08036540(void);
void sub_080056E8(u8 *arg0) {
    s32 *p = (s32 *)(arg0 + 0x284);
    s32 v = *p - 1;
    *p = v;
    if (v == 0) {
        if ((sub_08036540() << 24) != 0)
            sendGameMessage((void *)0x0805DD78);
        else
            sendGameMessage((void *)0x0805DC1C);
    }
}

void sub_08000278(void *, s32);
void sub_080045F8(u8 *arg0, s32 *arg1) {
    if (arg1[0] == 9) {
        if (arg1[1] == 4) {
            s32 r2 = arg1[2];
            arg0[0x1F1 + r2] = 1;
            if (*(s32 *)(arg0 + 0x1DC) == r2) {
                u8 *p = *(u8 **)arg0;
                s16 off = *(s16 *)(p + 0xE8);
                s32 v = *(s32 *)(p + 0xE8 + 4);
                sub_08000278(arg0 + off, v);
            }
        } else if (arg1[1] == 5) {
            arg0[0x1F1 + arg1[2]] = 0;
        }
    }
}
