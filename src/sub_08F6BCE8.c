typedef struct List { void **data; s32 a; s32 b; s32 c; s32 cap; } List;
extern s32 D_03001180, D_03001184, D_03001188, D_0300118C;
extern List *D_030011A8[4];
void *allocateMpObject(s32);
void *sub_08F76148(s32);
void initMultibootLinkCommunication(s32);
void sub_08F6BDB8(void);

static inline List *NewList(s32 n)
{
    s32 z = 0;
    List *l = allocateMpObject(sizeof(List));
    l->a = z;
    l->b = z;
    l->c = z;
    l->cap = n;
    l->data = sub_08F76148(n * sizeof(void *));
    return l;
}

void sub_08F6BCE8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
    List **p;
    s32 n;

    D_03001180 = a1;
    D_03001184 = a2;
    D_03001188 = a3;
    D_0300118C = a4;
    p = D_030011A8;
    n = 0x20;
    p[0] = NewList(n);
    p[1] = NewList(n);
    p[2] = NewList(n);
    p[3] = NewList(n);
    initMultibootLinkCommunication(a0);
    sub_08F6BDB8();
}
