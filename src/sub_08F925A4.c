extern u32 D_030009FC;
struct S84 { s32 f0; s32 f4; s32 f8; s32 fC; void *f10; };
void sub_08F925A4(void *p) {
    struct S84 *o = (struct S84 *)p;
    o->f10 = &D_030009FC;
    o->f0 = 0xF;
    o->f4 = 0;
    o->fC = 0;
}

struct SAC { s32 f0; s32 f4; s32 f8; s32 fC; };
s32 sub_08F925CC(struct SAC *o, s32 arg1) {
    s32 t = arg1 & ~o->f4;
    o->fC = t;
    o->f4 = arg1;
    {
        u32 r2 = 0;
        s32 f0 = o->f0;
        if (f0 == (arg1 & f0)) {
            s32 r1 = t & f0;
            r2 = (u32)((0 - r1) | r1) >> 0x1F;
        }
        return r2 ^ 1;
    }
}

s32 sub_08F9550C(void *p) {
    return *(s32 *)((u8 *)p + 0xA8);
}

void sub_08F95514(void *p, s32 v) {
    *(s32 *)((u8 *)p + 0xA0) = v;
}
