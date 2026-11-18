struct SAC { s32 f0; s32 f4; s32 f8; s32 fC; };
s32 sub_08F708AC(struct SAC *o, s32 arg1) {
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
