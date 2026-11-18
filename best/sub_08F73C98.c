/* identical to sub_08F95EF8 (matched), with its names changed by decompdecomp */
void sub_08F77710(void);
extern u8 D_030006EC;
extern u32 D_0200F48C;
typedef struct { s32 state; s32 val; } ObjEF8;
static inline u8 IsIdle(ObjEF8 *o) {
    u8 r = 0;
    if (o->state == 0) r = 1;
    return r;
}
void sub_08F73C98(ObjEF8 *o) {
    u8 z = IsIdle(o);
    if (z == 0) {
        o->state = z;
        sub_08F77710();
        D_030006EC = z;
        o->val = D_0200F48C;
    }
}
