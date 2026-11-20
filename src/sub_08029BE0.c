extern void sub_08038BE8(void);
extern u8 D_02000EC8;
extern u32 D_080D94A0;
typedef struct { s32 state; s32 val; } ObjC98;
static inline u8 IsIdle(ObjC98 *o) {
    u8 r = 0;
    if (o->state == 0) r = 1;
    return r;
}
void sub_08029BE0(ObjC98 *o) {
    u8 z = IsIdle(o);
    if (z == 0) {
        o->state = z;
        sub_08038BE8();
        D_02000EC8 = z;
        o->val = D_080D94A0;
    }
}
