extern s32 sub_0800DC88(void *, s32);
struct PO { u8 *o; s32 a; };
void sub_08021670(u8 *o, s32 a) {
    struct PO p;
    s32 r;
    p.o = o;
    p.a = a;
    if (*(s32 *)(p.o + 0x188) > 0) { r = 1; *(s32 *)(p.o + 0x1A8) = r; }
    else { r = 2; *(s32 *)(p.o + 0x1A8) = r; }
    sub_0800DC88(p.o, p.a);
}
