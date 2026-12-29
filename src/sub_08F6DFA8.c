u16 sub_08F6C0AC(s32 *seed, u32 n);
u32 sub_08F6C0D4(s32 *seed);
s32 spawnMpObjectFromRectCorner(void *o, u16 a);
s32 sub_08F6DEB0(void *o, u16 a);
s32 sub_08F6DF5C(void);

typedef struct {
    s32 pad0;
    s32 pad4;
    s32 *p8;
    s32 *seed;
    s32 timer;
} Obj;

void sub_08F6DFA8(Obj *o) {
    s32 *p = o->p8;
    if (*p < sub_08F6DF5C()) {
        if (--o->timer < 0) {
            u16 r = sub_08F6C0AC(o->seed, 0x2000);
            u32 lim = 0x7FF;
            s32 *s = o->seed;
            if (r <= lim) {
                sub_08F6DEB0(o, sub_08F6C0D4(s));
            } else {
                spawnMpObjectFromRectCorner(o, sub_08F6C0D4(s));
            }
            o->timer = 0x3C;
        }
    }
}
