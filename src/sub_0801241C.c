typedef struct { void *vt; s32 a; s32 b; s32 c; s32 d; } Ctx1C;
s32 allocateObject(s32);
s32 createObjectList(s32, s32);
Ctx1C *sub_0801241C(Ctx1C *o, s32 arg1) {
    o->vt = (void *)0x02002AF0;
    o->c = 0;
    o->d = 0xA;
    o->a = createObjectList(allocateObject(0x10), arg1);
    o->b = createObjectList(allocateObject(0x10), arg1);
    return o;
}
