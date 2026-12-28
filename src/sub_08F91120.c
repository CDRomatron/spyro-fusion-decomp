extern void *D_0300206C[];
void *sub_08F91120(u8 i) {
    return D_0300206C[i];
}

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

s32 sub_08F910B0(u8 *o) {
    s32 out = 0;
    s32 i = 0;
    u8 *list = *(u8 **)(o + 0x60);
    s32 count = *(s32 *)(list + 0x0C);
    if (count > 0) {
        do {
            u8 *item = *(u8 **)(list + 0x04 + i * 4);
            s16 h = *(s16 *)(item + 0x1A);
            if (h == *(s32 *)(o + 0x54)) out++;
            i++;
        } while (i < count);
    }
    return out;
}

void _08F90FB8(void);
void _08F974B4(s32 *, u8 *, s32);
void sub_08F91080(u8 *o) {
    s32 tmp[2];
    _08F90FB8();
    *(s32 *)(o + 0x04) = *(s32 *)(o + 0x04) + *(s32 *)(o + 0x0C);
    *(s32 *)(o + 0x08) = *(s32 *)(o + 0x08) + *(s32 *)(o + 0x10);
    _08F974B4(tmp, o + 0x04, *(s32 *)(o + 0x58));
    *(s32 *)(o + 0x04) = tmp[0];
    *(s32 *)(o + 0x08) = tmp[1];
}
