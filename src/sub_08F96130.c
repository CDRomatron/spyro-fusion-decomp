/* identical to sub_08F73ED0 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 kind;
    s32 pad4;
    s32 pad8;
    s32 c;
    s32 a10;
    s32 a14;
    s32 a18;
    u8 pad1C[4];
    s32 a20;
    u8 pad24[8];
    u8 b2C, b2D, b2E, b2F;
    u8 pad30[0x10];
    s16 a40;
} ObjF73;

void sub_08F73E8C(ObjF73 *o, s32 v) {
    s32 c;
    o->a20 = v;
    c = 0;
    if (o->kind == 1) c = 1;
    if (c) o->a40 = v;
}

void sub_08F73EA8(ObjF73 *o, s32 v) {
    o->c = v;
    o->b2C = 1;
    o->b2D = 0;
}

void sub_08F73EBC(ObjF73 *o, s32 v) {
    o->c = v;
    o->b2C = 0;
    o->b2D = 1;
}

void sub_08F96130(ObjF73 *o) {
    o->a18 = o->a10;
    o->b2E = 1;
    o->b2F = 0;
}
