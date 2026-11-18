void sub_08031C08(s32, s32);
void sub_0803B354(void);
s32 sub_08000208(s32);
s32 sub_0800020C(void);
s32 _0803B408(s32, s32, s32, s32);

void sub_0803691C(void) {
    u16 t;
    *(vu32 *)0x04000004 &= ~8;
    t = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(vu16 *)0x04000200 &= ~1;
    *(vu16 *)0x04000208 = t;
    sub_08031C08(0, 0);
}

void sub_080368EC(void) {
    u8 *base = (u8 *)0x0200A1C0;
    u32 tail;
    sub_0803B354();
    if (base[0xC] != 0) {
        tail = *(u32 *)(base + 4);
        if ((u32)*(u32 *)base < tail) {
            while ((u32)*(u32 *)base < tail) { }
        }
        *(u32 *)(base + 4) = *(u32 *)(base + 4) + *(u32 *)(base + 8);
    }
}

s32 sub_08036738(s32 arg0) {
    s32 n = sub_0800020C();
    s32 v;
    if (n == 0) return 0x7FFFFFFF;
    v = sub_08000208(arg0);
    return _0803B408(v << 0x1E,
                     ((u32)v >> 2) | ((v >> 0x1F) << 0x1E),
                     n, n >> 0x1F);
}

void sub_080366CC(void) {
    vu16 *p = (vu16 *)0x04000134;
    *p = 0x8000;
    p[-6] = 0;
}
