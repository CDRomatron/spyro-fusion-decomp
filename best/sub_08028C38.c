extern s32 sub_08014F20(void);
extern void *sub_08014D2C(s32);
extern void sub_080251F0(s32, s32);
extern void *sub_08036DBC(s32);
extern s32 sub_08000D54(void *, s32, s32);
extern s32 sub_08001004(void *, s32, s32, s32);
extern s32 sub_080008CC(void *, s32 *);
extern void sub_0801B4B8(u8 *, s32, s32);
extern u8 *D_02006F84;

void sub_08028C38(u8 *arg0) {
    s32 sp[4];
    volatile s32 sp10;
    register s32 i;
    register s32 j;
    register u8 *base;
    s32 cnt, off, cond, v;
    u8 *ch, *p4;

    sub_08014F20();
    base = sub_08014D2C(sub_08014F20());
    i = 0;
    do {
        off = i * 4;
        ch = *(u8 **)(arg0 + 0x38);
        p4 = ch + 4;
        cond = *(s32 *)(p4 + off);
        sp10 = i + 1;
        if (cond != 0) {
            j = 0;
            cnt = 0;
            if (*(s32 *)(base + 0x20) > 0) {
                do {
                    if (*(s32 *)(*(u8 **)(base + 0x1C) + j) == i) {
                        v = *(s32 *)(*(u8 **)(base + 0x1C) + j + 4);
                        if (v & 4) {
                            sub_080251F0((s32)D_02006F84, i);
                            v = (s32)sub_08036DBC(0x3CC);
                            v = sub_08000D54((void *)v, i, *(s32 *)(*(u8 **)(base + 0x1C) + j + 8));
                            sub_0801B4B8(arg0, v, 1);
                        }
                        v = *(s32 *)(*(u8 **)(base + 0x1C) + j + 4);
                        if (v & 2) {
                            sub_080251F0((s32)D_02006F84, i);
                            v = *(s32 *)(*(u8 **)(base + 0x1C) + j + 8);
                            sub_0801B4B8(arg0, sub_08001004(sub_08036DBC(0x160), i, v >> 16, v & 0xFFFF), 1);
                        }
                        v = *(s32 *)(*(u8 **)(base + 0x1C) + j + 4);
                        if (v & 1) {
                            sp[0] = i;
                            sp[1] = *(u8 *)(*(u8 **)(base + 0x1C) + j + 8);
                            sp[2] = (*(s32 *)(*(u8 **)(base + 0x1C) + j + 8) & 0xFF00) >> 8;
                            sp[3] = (*(s32 *)(*(u8 **)(base + 0x1C) + j + 8) & 0xFF0000) >> 16;
                            sub_0801B4B8(arg0, sub_080008CC(sub_08036DBC(0x90), sp), 1);
                        }
                    }
                    j += 0xC;
                    cnt += 1;
                } while (cnt < *(s32 *)(base + 0x20));
            }
        }
        i = sp10;
    } while (i <= 2);
}
