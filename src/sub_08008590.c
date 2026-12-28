typedef struct { u8 p[0x5C]; void **src; u8 q[0x14]; void *slots[10][3]; u8 padEC[8]; s32 fF4; s32 fF8; s32 pad; s32 f100; s32 f104; } Obj;

void sub_08008590(Obj *o)
{
    s32 i;
    s32 j;
    for (i = 0; i < o->f104 - 1; i++) {
        s32 k;
        for (k = 0; k < o->f100; k++)
            o->slots[k][i] = o->slots[k][i + 1];
    }
    o->fF4++;
    for (j = 0; j < o->f100; j++)
        o->slots[j][o->f104 - 1] = o->src[(o->fF4 + o->f104 - 1) * o->fF8 + j];
}
