/* identical to sub_08018350 (matched), with its names changed by decompdecomp */
typedef struct List { void **data; s32 a; s32 b; s32 c; s32 cap; } List;
extern s32 D_03000EA8, D_03000EAC, D_03000EB0, D_03000EB4;
extern List *D_03000ED0[4];
void *mpAllocateObject(s32);
void *sub_08F98190(s32);
void initMpLinkCommunication(s32);
void sub_08F8DBE4(void);

static inline List *NewList(s32 n)
{
    s32 z = 0;
    List *l = mpAllocateObject(sizeof(List));
    l->a = z;
    l->b = z;
    l->c = z;
    l->cap = n;
    l->data = sub_08F98190(n * sizeof(void *));
    return l;
}

void sub_08F8DB14(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
    List **p;
    s32 n;

    D_03000EA8 = a1;
    D_03000EAC = a2;
    D_03000EB0 = a3;
    D_03000EB4 = a4;
    p = D_03000ED0;
    n = 0x20;
    p[0] = NewList(n);
    p[1] = NewList(n);
    p[2] = NewList(n);
    p[3] = NewList(n);
    initMpLinkCommunication(a0);
    sub_08F8DBE4();
}
