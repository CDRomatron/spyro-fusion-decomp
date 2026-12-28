typedef struct List { s32 x; } List;
extern s32 sub_08F954C8(List *);
extern void *sub_08F954E8(List *, s32);
extern void sub_08F954DC(List *, s32, void *);
extern u16 sub_08F8DED8(void *, s32);

extern List D_03002158;
#define gList (&D_03002158)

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
    while (j < sub_08F954C8(gList)) {
        tmp[j] = sub_08F954E8(gList, j);
        j++;
    }
    if (sub_08F954C8(gList) == 2) {
        void *s = tmp[0];
        tmp[0] = tmp[1];
        tmp[1] = s;
    } else {
        a = sub_08F8DED8(o->rng, sub_08F954C8(gList));
        b = sub_08F8DED8(o->rng, sub_08F954C8(gList));
        t = tmp[a];
        tmp[a] = tmp[b];
        tmp[b] = t;
        a = sub_08F8DED8(o->rng, sub_08F954C8(gList));
        b = sub_08F8DED8(o->rng, sub_08F954C8(gList));
        t = tmp[b];
        tmp[b] = tmp[a];
        tmp[a] = t;
    }
    i = 0;
    while (i < sub_08F954C8(gList)) {
        sub_08F954DC(gList, i, tmp[i]);
        i++;
    }
}
