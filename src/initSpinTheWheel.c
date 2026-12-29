typedef struct { s32 lo, hi; } Range;
typedef struct { Range x; Range y; Range *r; } Params;
typedef struct {
    void *vtbl;
    u8 pad[0x30];
    void *x34;
    s32 x38, x3C, x40, x44, x48, x4C, x50, x54, x58, x5C, x60, x64, x68, x6C, x70, x74, x78, x7C, x80, x84;
} Obj;
void sub_0800C568(Obj *, s32);
s32 getRandomNumber(void);
s32 modulo(s32, s32);
u8 hasCard(s32, s32);
void initMoviePlayback(void *, void *, void *, s32);
void sub_0800B008(void *, s32, void *, s32);
void *sub_0800B164(void *);
s32 getCardCollection(s32);
s32 getGameProgress(void);
void setSpinTheWheelState(Obj *, s32);
s32 sub_08034BFC(void);
void *allocateObject(s32);
extern u8 D_02005080[];
extern u8 D_089B5224[];
extern u8 D_0600A000[];

Obj *initSpinTheWheel(Obj *o, Params *p)
{
    s32 i;
    sub_0800C568(o, 0x3C);
    o->vtbl = D_02005080;
    o->x34 = 0;
    o->x38 = 0;
    o->x48 = 0;
    o->x4C = 0;
    o->x50 = 0;
    o->x54 = 0;
    o->x58 = 0;
    o->x5C = 0;
    o->x60 = 0;
    o->x64 = 0;
    o->x68 = 0;
    o->x6C = 0;
    o->x70 = 0;
    o->x74 = 0;
    o->x78 = 0;
    o->x7C = 0;
    o->x80 = 0;
    o->x84 = 0;
    o->x3C = 0;
    o->x40 = 0;
    o->x44 = 0;
    {
        s32 rnd = getRandomNumber();
        s32 hi = p->x.hi;
        s32 lo = p->x.lo;
        lo += modulo(rnd, hi - lo);
        o->x7C = lo;
    }
    {
        s32 rnd = getRandomNumber();
        s32 hi = p->y.hi;
        s32 lo = p->y.lo;
        lo += modulo(rnd, hi - lo);
        o->x80 = lo;
    }
    i = 0;
    do {
        Range *r;
        s32 rnd = getRandomNumber();
        r = p->r;
        o->x68 = r->lo + modulo(rnd, r->hi);
        if (++i == 3)
            break;
    } while (hasCard(getCardCollection(getGameProgress()), o->x68));
    o->x34 = sub_0800B164(allocateObject(0x2BC));
    initMoviePlayback(o->x34, D_089B5224, D_0600A000, 0xF0);
    sub_0800B008(o->x34, sub_08034BFC(), (void *)0x06000000, 0xF0);
    setSpinTheWheelState(o, 1);
    return o;
}
