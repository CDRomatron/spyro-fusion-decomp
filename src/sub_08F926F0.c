typedef struct {
    void *vt;
    u8 pad4[0x14];
    s32 seed;
    u8 pad1C[0x1C];
    u8 **sprites;
    u8 pad3C[0xC4];
    s32 f100;
    s32 f104;
    s32 f108;
} Scene;
typedef struct {
    u8 pad0[0x2C];
    s32 kinds[11];
    s32 count;
} Level;
extern u8 D_03000A0C[];
extern s32 D_0200E8C4[];
extern Level D_03002158;
void sub_08F94704(Scene *o, s32 a1, s32 a2, s32 a3);
u16 sub_08F8DED8(s32 *seed, u32 n);
s32 sub_08F954C8(Level *a);
void sub_08F954DC(Level *a, s32 i, s32 v);
void sub_08F90C04(u8 *o, s32 a1, s32 a2);

Scene *sub_08F926F0(Scene *o, s32 a1, s32 a2)
{
    s32 i, j;
    s32 *p;

    sub_08F94704(o, a1, a2, 3);
    o->vt = D_03000A0C;
    p = &o->f104;
    *p = sub_08F8DED8(&o->seed, 1800);
    p = &o->f108;
    *p = sub_08F8DED8(&o->seed, 1800);
    o->f100 = sub_08F8DED8(&o->seed, 300);
    i = 0;
    goto test1;
loop1:
    sub_08F954DC(&D_03002158, i, D_0200E8C4[D_03002158.kinds[i]]);
    i++;
test1:
    if (i < sub_08F954C8(&D_03002158))
        goto loop1;
    j = 0;
    goto test2;
loop2:
    {
    s32 off = j * 4;
    switch (*(s32 *)(off + (u32)D_03002158.kinds)) {
    case 1:
    case 2:
    case 4:
        break;
    case 3:
        sub_08F90C04(*(u8 **)(off + (u32)o->sprites), 6, -1);
        break;
    case 5:
        sub_08F90C04(*(u8 **)(off + (u32)o->sprites), 6, -1);
        break;
    }
    }
    j++;
test2:
    if (j < sub_08F954C8(&D_03002158))
        goto loop2;
    return o;
}
