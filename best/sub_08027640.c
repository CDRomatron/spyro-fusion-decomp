extern s32 sub_08000222(void);
extern s32 sub_0800026A(s32, s32);
extern void sub_080017B4(u8 *, s32);
extern s32 *sub_08001898(u8 *);

static inline u32 Eval(u8 *a, s32 which) {
    s32 *p;
    switch (which) {
    case 0: p = sub_08001898(a); if (p[1] > 0) return 1; return 0;
    case 1: p = sub_08001898(a); return (u32)p[0] >> 31;
    case 2: p = sub_08001898(a); return (u32)p[1] >> 31;
    case 3: p = sub_08001898(a); if (p[0] > 0) return 1; return 0;
    default: return 0;
    }
}

void sub_08027640(u8 *arg0, u8 *arg1) {
    s32 *p;
    s32 r4, r5, x;
    if ((Eval(arg1, *(s32 *)(arg0 + 0x22C)) << 24) != 0) {
        r4 = *(s32 *)(arg0 + 0x1E4) - *(s32 *)(arg1 + 0x178);
        r5 = *(s32 *)(arg0 + 0x1E8) - *(s32 *)(arg1 + 0x17C);
        p = sub_08001898(arg1);
        if (r4 < 0) r4 += 0xF;
        p[0] = r4 >> 4;
        p = sub_08001898(arg1);
        x = r5;
        if (x < 0) x += 0xF;
        p[1] = x >> 4;
        if (*sub_08001898(arg1) == 0 && *(u8 *)(arg0 + 0x255) == 0) {
            p = sub_08001898(arg1);
            r5 = p[0] - 0xC8;
            p[0] = r5 + sub_0800026A(sub_08000222(), 0x190);
        }
        if ((*(s32 *)(arg0 + 0x238) & 0xFFFF0) == 0x3C0) {
            sub_080017B4(arg1, 0x500);
            return;
        }
        sub_080017B4(arg1, 0x500);
    }
}
