struct S62C_Obj { u32 a, b, c, d; };
extern void sub_08F9ADFC(void);
struct S62C_Obj *mpInitCamera(struct S62C_Obj *o, s32 p1, s32 p2, s32 p3) {
    sub_08F9ADFC();
    o->a = 0x030007DC;
    o->b = p1;
    o->c = p2;
    o->d = p3;
    return o;
}
