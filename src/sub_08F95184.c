typedef struct List { s32 x; } List;
extern s32 mpGetSessionPlayerCount(List *);
extern void *mpGetPlayerScore(List *, s32);
extern void mpSetPlayerScore(List *, s32, void *);
extern u16 mpRandomBelow(void *, s32);

extern List gMpSession;
#define gList (&gMpSession)

typedef struct {
    u8 pad0[0x18];
    u8 rng[4];
} Shuffler;

void sub_08F95184(Shuffler *o) {
    void *tmp[4];
    u16 a = 0;
    u16 b;
    void *t;
    s32 i;
    s32 j;

    j = 0;
    while (j < mpGetSessionPlayerCount(gList)) {
        tmp[j] = mpGetPlayerScore(gList, j);
        j++;
    }
    if (mpGetSessionPlayerCount(gList) == 2) {
        void *s = tmp[0];
        tmp[0] = tmp[1];
        tmp[1] = s;
    } else {
        a = mpRandomBelow(o->rng, mpGetSessionPlayerCount(gList));
        b = mpRandomBelow(o->rng, mpGetSessionPlayerCount(gList));
        t = tmp[a];
        tmp[a] = tmp[b];
        tmp[b] = t;
        a = mpRandomBelow(o->rng, mpGetSessionPlayerCount(gList));
        b = mpRandomBelow(o->rng, mpGetSessionPlayerCount(gList));
        t = tmp[b];
        tmp[b] = tmp[a];
        tmp[a] = t;
    }
    i = 0;
    while (i < mpGetSessionPlayerCount(gList)) {
        mpSetPlayerScore(gList, i, tmp[i]);
        i++;
    }
}
