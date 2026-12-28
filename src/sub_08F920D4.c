extern void sub_08F9638C(void *, s32);
typedef struct {
    u8 pad[0x31];
    u8 f0 : 2;
    u8 f2 : 2;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
} BfObjD4;
void sub_08F920D4(BfObjD4 *o, s32 v) {
    sub_08F9638C(o, v);
    o->f2 = v;
}
