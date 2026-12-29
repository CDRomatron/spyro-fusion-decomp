typedef struct {
    void *p0;
    u8 pad[0x2E4];
    s32 f2E8;
    s32 f2EC;
    s32 f2F0;
    s32 f2F4;
    u8 pad2[4];
    u8 f2FC;
    u8 f2FD;
    u8 pad3[2];
    s32 f300;
} Obj;
typedef struct {
    u8 b0;
    u8 pad[0xB];
    s32 wC;
    s16 h10;
    u8 pad2[6];
    s32 w18;
} Src;
extern u8 D_020066E0[];
extern void *initStandardLevelObjectEx(Obj *, void *, s32, Src *);
Obj *sub_080359E8(Obj *o, void *a1, s32 a2, Src *s) {
    initStandardLevelObjectEx(o, a1, a2, s);
    o->p0 = D_020066E0;
    o->f2E8 = 5;
    o->f2EC = s->w18;
    o->f2F0 = 0;
    o->f2F4 = 0;
    {
        u32 t = (u32)(u8)s->b0 << 24;
        o->f2FC = (t >> 26) & 1;
        o->f2FD = (t >> 27) & 1;
    }
    o->f300 = s->h10;
    if (s->wC != 0)
        o->f2E8 = s->wC;
    return o;
}
