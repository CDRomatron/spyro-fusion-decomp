typedef struct { void *vt; s32 a; s32 b; s32 c; s32 d; } Ctx1C;
s32 sub_08036DBC(s32);
s32 sub_0800E418(s32, s32);
Ctx1C *sub_0801241C(Ctx1C *o, s32 arg1) {
    o->vt = (void *)0x02002AF0;
    o->c = 0;
    o->d = 0xA;
    o->a = sub_0800E418(sub_08036DBC(0x10), arg1);
    o->b = sub_0800E418(sub_08036DBC(0x10), arg1);
    return o;
}
