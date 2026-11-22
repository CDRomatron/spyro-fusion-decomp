#define IO28 (*(volatile u16 *)0x04000128)
#define IO2A (*(volatile u16 *)0x0400012A)
#define IO34 (*(volatile u16 *)0x04000134)
static inline void Reset_(u8 *o) {
    o[0x1E] = 0; o[0x18] = 0; o[0x1D] = 0; o[0x4A] = 0x0F; o[0x48] = 0;
    *(u16 *)(o + 0x16) = 0; IO34 = 0; IO28 = 0x2003; IO2A = 0;
}
void sub_080346E4(u8 *o, s32 a1, s32 a2, u8 a3, u8 a4) {
    s32 x = 0;
    if (o[0x18] != 0 || o[0x1E] == 0 || o[0x4A] != 0) { Reset_(o); return; }
    *(s32 *)(o + 0x20) = a1;
    {
        s32 m = -0x10;
        s32 v = (a2 + 0xF) & m;
        m -= 0xF0;
        if ((u32)(v + m) > 0x3FF00) { Reset_(o); return; }
        *(s32 *)(o + 0x24) = a1 + v;
        {
            s32 q = a4 << 24;
            s32 r = 0;
            switch ((q + 0x04000000) >> 24) {
            case 0: case 1: case 2: case 3: x = a3 << 3; r = 3 - (q >> 24); break;
            case 4: r = 0x38; x = a3; break;
            case 5: case 6: case 7: case 8: x = (a3 << 3) | ((q >> 24) - 1); break;
            default: break;
            }
            x &= 0x3F;
            r = (x << 1) | -127;
            o[0x1C] = (u8)r;
            o[0x18] = 0xD0;
        }
    }
}
