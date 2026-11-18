extern u32 D_03000AFC;
struct S84 { s32 f0; s32 f4; s32 f8; s32 fC; void *f10; };
void sub_08F70884(void *p) {
    struct S84 *o = (struct S84 *)p;
    o->f10 = &D_03000AFC;
    o->f0 = 0xF;
    o->f4 = 0;
    o->fC = 0;
}

struct SAC { s32 f0; s32 f4; s32 f8; s32 fC; };
s32 sub_08F708AC(struct SAC *o, s32 arg1) {
    s32 t = arg1 & ~o->f4;
    u32 r2 = 0;
    s32 f0;
    o->fC = t;
    o->f4 = arg1;
    f0 = o->f0;
    if (f0 == (arg1 & f0)) {
        s32 r1 = t & f0;
        r2 = (u32)((0 - r1) | r1) >> 0x1F;
    }
    return r2 ^ 1;
}

s32 sub_08F70924(s32 arg0) { return arg0 + 4; }

struct Sub14 { u8 b[0x14]; };
struct Obj18508 { void *buf; s32 unk4; s32 unk8; s32 unkC; s32 unk10; struct Sub14 sub; s16 unk28; u16 unk2A; s16 unk2C; u8 unk2E; };
void sub_08F70884(void *);
void *sub_08F76148(s32);
void sub_08F70954(struct Obj18508 *);
struct Obj18508 *sub_08F70928(struct Obj18508 *o) {
    s32 n = 0x10;
    o->unk4 = 0;
    o->unk8 = 0;
    o->unkC = 0;
    o->unk10 = n;
    o->buf = sub_08F76148(n * 2);
    sub_08F70884((u8 *)o + 0x14);
    sub_08F70954(o);
    return o;
}
