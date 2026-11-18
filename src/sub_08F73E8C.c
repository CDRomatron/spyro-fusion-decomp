typedef struct {
    s32 kind;
    u8 pad4[0x1C];
    s32 a20;
    u8 pad24[0x1C];
    s16 a40;
} ObjF73;

void sub_08F73E8C(ObjF73 *o, s32 v) {
    s32 c;
    o->a20 = v;
    c = 0;
    if (o->kind == 1) c = 1;
    if (c) o->a40 = v;
}
