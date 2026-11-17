typedef struct List { void **data; s32 a; s32 b; s32 c; s32 cap; } List;
extern s32 D_02006CD8, D_02006CDC, D_02006CE0, D_02006CE4;
extern List *D_02006D00[4];
void *sub_08036DBC(s32);
void *sub_08036DAC(s32);
void sub_080365E0(s32);
void sub_08018420(void);

static inline List *NewList(void)
{
    List *l = sub_08036DBC(sizeof(List));
    l->a = 0;
    l->b = 0;
    l->c = 0;
    l->cap = 0x20;
    l->data = sub_08036DAC(0x20 * sizeof(void *));
    return l;
}

void sub_08018350(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
    D_02006CD8 = a1;
    D_02006CDC = a2;
    D_02006CE0 = a3;
    D_02006CE4 = a4;
    D_02006D00[0] = NewList();
    D_02006D00[1] = NewList();
    D_02006D00[2] = NewList();
    D_02006D00[3] = NewList();
    sub_080365E0(a0);
    sub_08018420();
}
