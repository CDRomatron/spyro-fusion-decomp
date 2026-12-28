void sub_08F9975C(void);
extern u8 D_030006EC;
extern u32 D_0200F48C;
void sub_08F95EF8(u32 *o) {
    s32 v = 0;
    if (o[0] == 0) v = 1;
    if (v == 0) {
        o[0] = v;
        sub_08F9975C();
        D_030006EC = v;
        o[1] = D_0200F48C;
    }
}

typedef struct {
    s32 kind;
    u8 pad4[0x1C];
    s32 a20;
    u8 pad24[0x1C];
    s16 a40;
} ObjF73;
void sub_08F960EC(ObjF73 *o, s32 v) {
    s32 c;
    o->a20 = v;
    c = 0;
    if (o->kind == 1) c = 1;
    if (c) o->a40 = v;
}

s32 sub_08F96158(s32 *o) { return o[4]; }

typedef struct { s32 state; } ObjEFC;
static inline s32 IsOne(ObjEFC *o) {
    s32 r = 0;
    if (o->state == 1) r = 1;
    return r;
}
void sub_08F99690(s32);
void sub_08F9615C(ObjEFC *o) {
    s32 i;
    if (IsOne(o)) {
        for (i = 0; i < 2; i++)
            sub_08F99690(i);
    }
}
