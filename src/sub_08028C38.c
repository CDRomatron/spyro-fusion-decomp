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
    s32 sp10;
    s32 i, cnt, cond;
    u8 *base;
    u8 *ch;

    base = sub_08014D2C(sub_08014F20());
    i = 0;
    do {
        ch = *(u8 **)(arg0 + 0x38);
        {
            s32 off = i * 4;
            s32 bp = (s32)(ch + 4);
            cond = *(s32 *)(bp + off);
        }
        sp10 = i + 1;
        if (cond != 0) {
            for (cnt = 0; cnt < *(s32 *)(base + 0x20); cnt++) {
                if (*(s32 *)(*(u8 **)(base + 0x1C) + cnt * 12) == i) {
                    if (*(s32 *)(*(u8 **)(base + 0x1C) + cnt * 12 + 4) & 4) {
                        sub_080251F0((s32)D_02006F84, i);
                        sub_0801B4B8(arg0, sub_08000D54(sub_08036DBC(0x3CC), i,
                            *(s32 *)(*(u8 **)(base + 0x1C) + cnt * 12 + 8)), 1);
                    }
                    if (*(s32 *)(*(u8 **)(base + 0x1C) + cnt * 12 + 4) & 2) {
                        sub_080251F0((s32)D_02006F84, i);
                        {
                            s32 v = *(s32 *)(*(u8 **)(base + 0x1C) + cnt * 12 + 8);
                            s32 hi = v >> 16;
                            s32 lo = v & 0xFFFF;
                            sub_0801B4B8(arg0, sub_08001004(sub_08036DBC(0x160), i, hi, lo), 1);
                        }
                    }
                    if (*(s32 *)(*(u8 **)(base + 0x1C) + cnt * 12 + 4) & 1) {
                        sp[0] = i;
                        sp[1] = *(u8 *)(*(u8 **)(base + 0x1C) + cnt * 12 + 8);
                        sp[2] = (*(s32 *)(*(u8 **)(base + 0x1C) + cnt * 12 + 8) & 0xFF00) >> 8;
                        sp[3] = (*(s32 *)(*(u8 **)(base + 0x1C) + cnt * 12 + 8) & 0xFF0000) >> 16;
                        sub_0801B4B8(arg0, sub_080008CC(sub_08036DBC(0x90), sp), 1);
                    }
                }
            }
        }
        i = sp10;
    } while (i <= 2);
}
