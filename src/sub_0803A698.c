typedef struct Zone { s16 tune; u8 noLoop; u8 pingpong; u8 pad4[4]; s32 loopStart; s32 loopEnd; s32 f10; u8 pad14[4]; } Zone;
typedef struct Inst { u8 pad0; u8 map[0x17]; Zone zones[4]; } Inst;
typedef struct Smp { s32 start; s32 f4; } Smp;
typedef struct Prog { u8 pad0[8]; u16 vol; u8 pad0A[0xA]; Smp *smp; } Prog;
typedef struct Chan { u8 pad0[0xC]; s16 key; u8 pad0E[9]; u8 vol; } Chan;
typedef struct KeyEnt { u8 pad0[2]; s8 f2; u8 pad3; } KeyEnt;
typedef struct Trk {
    u8 pad0[4]; u8 idx; s8 dir; u8 f06; u8 pad07[3];
    u8 vA; u8 vB; u8 vC; u8 pad0D; s16 pitch; s16 f10; u8 f12; u8 f13; u8 f14; u8 pad15[9]; s16 f1E;
    u8 pad20[0xC]; Inst *inst; u8 pad30[4]; KeyEnt *keys; s32 pos; s32 f3C; s32 f40; s16 f44;
} Trk;
typedef struct Mix { s32 start; s32 f4; s32 f8; s32 fC; s32 f10; s32 vol; s32 f18; } Mix;
typedef struct GObj { u8 pad0[0x2C]; struct { u8 pad[4]; u16 f4; } *f2C; u8 pad30[8]; s32 f38; u8 pad3C[4]; s32 f40[6]; u8 f58; u8 pad59[7]; void (*f60)(Mix *); void (*f64)(Mix *); u8 pad68[0xE]; u16 f76; } GObj;
extern GObj *D_0200AEBC;
#define GOBJ D_0200AEBC
extern s32 D_08FB400C[];

s32 sub_0803A698(Trk *t, Chan *c, Prog *p, u8 a3)
{
    volatile s32 sp0;
    Mix st;
    s32 freq;
    s32 pos;
    Smp *smp;
    Inst *inst;
    s32 n;
    GObj *g_1_1;
    GObj *g_1_2;
    u32 vol;
    long sh;
    u8 f06;
    s32 off;
    s32 (*mul)(s32, s32) = (s32 (*)(s32, s32))0x0803AE28;

    inst = t->inst;
    if (inst == (int)NULL || t->pitch == -0x7530 || t->idx > 3)
        return 0;
    smp = &p->smp[inst->map[t->idx]];
    if (smp->start == 0)
        return 0;
    n = t->pitch + t->f10;
    if (t->f13 == 0) {
        n += t->f44;
        if (a3 == 0)
            n += t->keys[c->key].f2 << 5;
    }
    n += t->inst->zones[t->idx].tune;
    if (0xEF1 < n)
        n = 0xEF1;
    if (n < 0)
        n = 0;
    if (n > 0xD7F) {
        freq = D_08FB400C[n - 0xD80] * 2;
    } else {
        s32 *tab;
        n -= 0xC00;
        sh = 0;
        tab = D_08FB400C;
        for (; n < 0; sh++)
            n += 0x180;
        freq = tab[n] >> sh;
    }
    vol = (((((t->vA * t->vB) >> 8) * t->f14 >> 8) * t->vC >> 8) * c->vol) >> 8;
    if (!a3)
        vol = (p->vol * vol) >> 8;
    g_1_1 = GOBJ;
    vol >>= g_1_1->f58;
    GOBJ->f76 += vol << g_1_1->f58;
    sp0 = mul(freq, g_1_1->f40[a3]);
    {
    
    off = 0;
    if (t->inst->zones[t->idx].noLoop == 0 && t->inst->zones[t->idx].loopStart < t->inst->zones[t->idx].loopEnd)
        off = 1;
    }
    pos = smp->f4 << 11;
    g_1_2 = GOBJ;
    st.f4 = g_1_2->f38;
    st.f8 = g_1_2->f2C->f4;
    st.vol = vol;
    st.f18 = sp0;
    if (off) {
        s32 e;
        e = t->inst->zones[t->idx].loopEnd;
        pos = e << 11;
        st.f10 = ((u32)e - t->inst->zones[t->idx].loopStart) << 11;
    }
    f06 = t->f06;
    if (f06) {
        pos = (t->f3C + t->inst->zones[t->idx].f10) << 11;
        st.f10 = t->inst->zones[t->idx].f10 << 11;
    }
    st.start = smp->start + (pos >> 11);
    st.fC = t->pos - pos;
    if (!off && !f06) {
        s32 *tab;
        tab = (s32 *)p->smp->start;
        st.f10 = (st.start - tab[(st.start - tab[0]) >> 20]) << 11;
    }
    if (!f06 && off && t->inst->zones[t->idx].pingpong) {
        st.f18 *= t->dir;
        GOBJ->f64(&st);
        if (st.f18 < 0) {
            t->dir = -1;
            t->pos = st.fC + pos - st.f10;
        } else {
            t->dir = 1;
            t->pos = st.fC + pos;
        }
    } else {
        GOBJ->f60(&st);
        t->pos = st.fC + pos;
        if (t->pos < 0) {
            t->pitch = 0x8AD0;
            t->f1E = 0;
            if (t->f12 == 0)
                t->f40 = 0x80000000;
        }
    }
    return 1;
}
