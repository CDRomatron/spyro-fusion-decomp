void sub_0802FB48(void);
typedef struct { u8 pad[0x15C]; u8 flags; } Obj;
void sub_08004CFC(Obj *o) {
    s32 m = 0x11;
    volatile u8 *p;
    u8 v;
    sub_0802FB48();
    p = &o->flags;
    v = *p;
    o->flags = -m & v;
}

extern void sub_08029B0C(s32, s32, s32);
extern s32 sub_08029C8C(void);
extern void sub_0802B00C(s32, s32);
extern void sub_08004AB8(void *, s32);
extern void sub_0801B5F8(s32 *);
void sub_08004CB0(void *o) {
    s32 sp[3];
    sub_08029B0C(sub_08029C8C(), 0x080E8894, 0x100);
    sub_0802B00C(*(s32 *)((u8 *)o + 0x1C0), 0);
    sub_08004AB8(o, 1);
    sp[0] = 9;
    sp[1] = 4;
    sp[2] = *(s32 *)((u8 *)o + 0x1E0);
    sub_0801B5F8(sp);
}
