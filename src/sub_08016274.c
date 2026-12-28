void sub_0802B0C0(void *, u8);
typedef struct {
    u8 pad[0x37];
    u8 f0 : 5;
    u8 f5 : 1;
    u8 f6 : 2;
} BfObj37;
void sub_08016274(BfObj37 *o, s32 a) {
    s32 v = (u8)a;
    sub_0802B0C0(o, v);
    o->f5 = v;
}
