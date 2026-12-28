extern u8 D_0300086C[];
void sub_08F78DB8(void *);
struct ODD30 { u32 p0, p4, p8, pC, p10, p14, p18; };
struct ODD30 *sub_08F6DD30(struct ODD30 *o, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    sub_08F78DB8(o);
    o->p0 = (u32)D_0300086C;
    o->p4 = a3;
    o->p8 = a4;
    o->pC = a2;
    o->p10 = 0x3C;
    o->p14 = a1;
    o->p18 = a5;
    return o;
}
