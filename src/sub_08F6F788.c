extern u32 D_03002414[];
void *sub_08F6F788(u8 i) { return (void*)D_03002414[i]; }

void sub_08F6F798(u8 *, s32);
u8 *sub_08F6F748(u8 *o, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    *(u32 *)(o + 0x2C) = 0x030009FC;
    *(s32 *)(o + 0x1C) = a2;
    *(s32 *)(o + 0x20) = a4;
    if (a5 != 0) D_03002414[a5] = (u32)o;
    sub_08F6F798(o, a1);
    if (a3 != 0) *(s32 *)(o + 8) = a3;
    return o;
}

s32 sub_08F6F814(u8 *o, u8 *s) {
    s32 r = 0;
    if (*s != 0) {
        u8 *table = *(u8 **)(o + 4);
        do {
            r += table[*s];
            s++;
        } while (*s != 0);
    }
    return r;
}

s32 sub_08F71914(s32, s32);
void sub_08F6F838(u8 *o) {
    s32 v = sub_08F71914(0x030025D4, *(s32*)(o+0x1C));
    u8 *p = o + 0x29;
    *p = (*p & 0xF) | (v << 4);
}
