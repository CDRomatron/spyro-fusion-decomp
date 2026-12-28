typedef struct { s32 x, y; } Vec2;
typedef struct {
    u8 pad0[4];
    u8 pos[0x10];
    s32 v14;
    u8 pad18[0x3C];
    u8 a54[0x38];
    u8 a8C[4];
} Obj;

extern s32 D_03000684[];
s32 sub_08F90C48(Obj *);
void sub_08F90E94(Obj *, Vec2 *);
void sub_08F91FBC(void *, Vec2 *, void *, void *, s32);
void sub_08F95698(Vec2 *, void *, void *);
void sub_08F96CEC(Obj *);

void sub_08F90324(Obj *o) {
    Vec2 a, b, c;

    if (sub_08F90C48(o) >= 0 && D_03000684[sub_08F90C48(o)] != 0) {
        sub_08F95698(&a, (void *)0x03002158, o->pos);
        sub_08F91FBC(o->a8C, &a, (void *)0x030012EC, (void *)0x030012EC, o->v14);
    }
    { void *g = (void *)0x03002158; void *p = o->pos; Vec2 *pb = &b;
    sub_08F95698(pb, g, p); }
    sub_08F91FBC(o->a54, &b, (void *)0x030012EC, (void *)0x030012EC, o->v14);
    sub_08F96CEC(o);
    sub_08F95698(&c, (void *)0x03002158, o->pos);
    sub_08F90E94(o, &c);
}
