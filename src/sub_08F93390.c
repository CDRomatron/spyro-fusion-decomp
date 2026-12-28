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

s32 sub_08F9338C(void *o) { return *(s32 *)((u8 *)o + 0x2C); }
s32 sub_08F93390(void *o) { return *(s32 *)((u8 *)o + 0x18); }
s32 sub_08F93394(void *o) { return *(s32 *)((u8 *)o + 0x1C); }
