struct S14 { s32 f0; s32 f4; u32 f8; u32 fC; };
struct ODED4 { u8 pad[4]; s32 f4; s32 *f8; s32 fC; u8 pad2[0x14-0x10]; struct S14 *f14; };
extern u16 sub_08F6C0AC(s32, s32);
extern s32 sub_08F6D8AC(s32, s32 *, s32 *, s32, s32);
extern void sub_08F714CC(s32, s32);
extern s32 sub_08F76138(s32);

s32 sub_08F6DED4(struct ODED4 *o) {
    s32 sp[4];
    s32 z0 = 0, z1 = 0;
    struct S14 *p = o->f14;
    s32 v;
    sp[0] = z0; sp[1] = z1;
    {
        s32 b0 = p->f0;
        sp[0] = b0 + ((s32)(p->f8 + (p->f8 >> 31)) >> 1);
    }
    {
        s32 b1 = p->f4;
        sp[1] = b1 + ((s32)(p->fC + (p->fC >> 31)) >> 1);
    }
    sp[2] = z0; sp[3] = z1;
    sp[2] = (u16)sub_08F6C0AC(o->fC, 0x100) - 0x80;
    sp[3] = (u16)sub_08F6C0AC(o->fC, 0x100) - 0x80;
    v = o->f4;
    {
        s32 *p2 = &sp[2];
        s32 r = sub_08F6D8AC(sub_08F76138(0x64), &sp[0], p2, 0x40, 0x300);
        sub_08F714CC(v, r);
        ++*o->f8;
        return r;
    }
}
