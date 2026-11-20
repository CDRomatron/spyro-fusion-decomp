typedef struct { u8 b; } __attribute__((packed)) Byte1;

extern u8 D_02006924[];
s32 sub_08036DBC(s32);
s32 sub_08005F14(s32, s32);
u32 sub_08005F20(s32);
s32 sub_08012028(s32, s32);
s32 sub_08021300(s32, s32, s32, s32, Byte1, Byte1, s32);
s32 sub_0802162C(s32);

struct Pair { s32 a, b; };

void sub_0801719C(u8 *arg0) {
    vs32 spC;
    vs32 sp10;
    s32 t;
    s32 r;
    u32 q;
    Byte1 z = { 0 };
    s32 w = 0;
    struct Pair p;

    p = *(struct Pair *)(arg0 + 0x178);
    spC = p.a;
    sp10 = p.b;
    spC = spC - 0x2D00;
    sp10 = sp10 + 0x3C00;
    t = sub_08036DBC(0x1E4);
    r = sub_08021300(t, 0x080DD088, spC, sp10, z, z, w);
    if (r != 0) {
        if (*(u8 *)(*(u8 **)(arg0 + 0x1C0) + 0x28) != 0) {
            sub_0802162C(r);
        }
        sub_08012028(r, 2);
        q = sub_08005F20(0x02006924);
        sub_08005F14(0x02006924, (s32)(q + (q >> 31)) >> 1);
    }
}
