struct Res80 { s32 a, b; };
void sub_08F90FB8(void);
void sub_08F974B4(s32 *, u8 *, s32);
void sub_08F91080(u8 *o, s32 *arg1) {
    s32 tmp[2];
    sub_08F90FB8();
    *(s32 *)(o + 0x04) = *(s32 *)(o + 0x04) + *(s32 *)(o + 0x0C);
    *(s32 *)(o + 0x08) = *(s32 *)(o + 0x08) + *(s32 *)(o + 0x10);
    sub_08F974B4(tmp, o + 0x04, *(s32 *)(o + 0x58));
    *(struct Res80 *)(o + 0x04) = *(struct Res80 *)tmp;
}

struct LB0 { u8 p0[4]; s32 *items; u8 p1[4]; s32 count; };
struct ItemB0 { u8 pad[0x1A]; s16 half; };
s32 sub_08F910B0(u8 *o) {
    s32 out = 0;
    s32 i = 0;
    struct LB0 *list = *(struct LB0 **)(o + 0x60);
    s32 count = list->count;
    if (out >= count) goto end;
loop:
    if (((struct ItemB0 *)list->items[i])->half == *(s32 *)(o + 0x54)) out++;
    i++;
    count = list->count;
    if (i < count) goto loop;
end:
    return out;
}

extern void *D_0300206C[];
void D_08F91130(u8 *, s32);
u8 *sub_08F910E0(u8 *o, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    *(u32 *)(o + 0x2C) = 0x03000904;
    *(s32 *)(o + 0x1C) = a2;
    *(s32 *)(o + 0x20) = a4;
    if (a5 != 0) D_0300206C[a5] = (void *)o;
    D_08F91130(o, a1);
    if (a3 != 0) *(s32 *)(o + 8) = a3;
    return o;
}

void sub_08F920F4(u8 *, s32);
void sub_08F96C98(u8 *, s32, s32);
void *sub_08F90F00(u8 *o, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    sub_08F96C98(o, a2, a4);
    *(u32 *)o = 0x030008D4;
    *(s32 *)(o + 0x54) = a1;
    *(s32 *)(o + 0x58) = a3;
    *(s32 *)(o + 0x5C) = 0;
    *(s32 *)(o + 0x60) = a5;
    sub_08F920F4(o + 0x1C, 0);
    return o;
}
