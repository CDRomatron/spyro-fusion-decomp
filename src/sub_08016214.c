void sub_0802B0D0(void *, s32);

typedef struct {
    u8 pad[0x39];
    u8 f0 : 2;
    u8 f2 : 2;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
} BfObj39;

void sub_08016214(BfObj39 *o, s32 v) {
    sub_0802B0D0(o, v);
    o->f2 = v;
}
