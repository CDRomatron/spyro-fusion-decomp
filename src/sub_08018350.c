typedef struct List { void **data; s32 a; s32 b; s32 c; s32 cap; } List;
extern s32 D_02006CD8, D_02006CDC, D_02006CE0, D_02006CE4;
extern List *D_02006D00[4];
void *allocateObject(s32);
void *sub_08036DAC(s32);
void initLinkCommunication(s32);
void sub_08018420(void);

static inline List *NewList(s32 n)
{
    s32 z = 0;
    List *l = allocateObject(sizeof(List));
    l->a = z;
    l->b = z;
    l->c = z;
    l->cap = n;
    l->data = sub_08036DAC(n * sizeof(void *));
    return l;
}

void sub_08018350(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
    List **p;
    s32 n;

    D_02006CD8 = a1;
    D_02006CDC = a2;
    D_02006CE0 = a3;
    D_02006CE4 = a4;
    p = D_02006D00;
    n = 0x20;
    p[0] = NewList(n);
    p[1] = NewList(n);
    p[2] = NewList(n);
    p[3] = NewList(n);
    initLinkCommunication(a0);
    sub_08018420();
}
