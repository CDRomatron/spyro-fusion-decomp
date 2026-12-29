typedef struct { s32 a, b, c; } Vec3i;
extern Vec3i D_0803C814;
extern Vec3i D_0803C820;
void allocateObject();
void setInterpPosition();
void sub_08002D8C();
void sub_080098D0();
void sub_0800DBA0();
s32 sub_08019D04();
typedef struct {
    void *vtbl;
    u8 pad[0x1BC - 4];
    s32 x1BC;
    u8 pad2[0x2A0 - 0x1C0];
    s32 x2A0, x2A4, x2A8, x2AC;
} Obj;

void *sub_080033C4(Obj *o, void *arg1, void *arg2) {
    sub_080098D0(o);
    o->vtbl = (void *)0x02001448;
    o->x2A0 = 0;
    o->x2A4 = 300;
    o->x2A8 = 4;
    o->x2AC = 5;
    allocateObject(0x30);
    sub_0800DBA0(o, sub_08019D04());
    {
        Vec3i a = D_0803C814;
        Vec3i b = D_0803C820;
        setInterpPosition(o->x1BC, &a);
        setInterpPosition(o->x1BC + 0x18, &b);
    }
    sub_08002D8C(o, o->x2A0);
    return o;
}
