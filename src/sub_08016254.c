void sub_0802B0D8(void *, s32);

typedef struct {
    u8 pad[0x35];
    u8 f0 : 2;
    u8 f2 : 2;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
} BfObj35;

void sub_08016254(BfObj35 *o, s32 v) {
    sub_0802B0D8(o, v);
    o->f5 = v;
}
