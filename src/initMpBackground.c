typedef struct { s32 a, b; } V2;
typedef struct { s32 a, b; } Pair;
typedef struct { void *vt; void *objs[4]; Pair pairs[4]; V2 v; s32 count; } Obj6D;
typedef struct { s32 f0; s32 f4; s32 arr[4]; } Def6D;
extern u8 D_030007DC[];
extern u8 D_03001D28[];
extern V2 D_0200E424;
extern u8 D_03002768[];
void sub_08F78DB8(void *o);
void sub_08F6D2FC(void *a, s32 b);
void sub_08F7526C(s32 a);
void sub_08F75284(void);
void sub_08F75350(void);
void sub_08F6CF14(s32 a, s32 b);
s32 allocateMpObject(s32 size);
void *sub_08F6C200(s32 a, s32 b, s32 c, s32 d, s32 e);
void sub_08F7525C(void);
void sub_08F71A24(void *a, s32 b, s32 c, s32 d);
void sub_08F6D798(Obj6D *o);

Obj6D *initMpBackground(Obj6D *o, Def6D *d)
{
    s32 t;
    s32 i, j;
    s32 *p;
    sub_08F78DB8(o);
    o->vt = D_030007DC;
    sub_08F6D2FC(D_03001D28, 0);
    sub_08F7526C(0);
    sub_08F75284();
    sub_08F75350();
    o->count = 0;
    j = 0;
loop1:
    o->pairs[j].a = 0;
    o->pairs[j].b = 0;
    if (d->arr[j] != 0)
        o->count++;
    j++;
    if (j <= 3)
        goto loop1;
    o->v = D_0200E424;
    sub_08F6CF14(0x6000000, d->f0);
    i = 0;
    if (i < o->count) {
        s32 ofs;
        p = d->arr;
    loop2:
        {
            void **dst;
            s32 base;
            ofs = i * 4;
            base = (s32)o->objs;
            dst = (void **)(base + ofs);
            *dst = sub_08F6C200(allocateMpObject(0xC), i, *p++, 0, i + 0x1C);
        }
        i++;
        if (i < o->count)
            goto loop2;
    }
    sub_08F7525C();
    t = d->f4;
    sub_08F71A24(D_03002768, t, 0, 0x10);
    sub_08F6D798(o);
    return o;
}
