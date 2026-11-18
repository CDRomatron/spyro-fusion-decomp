/* identical to sub_08F72754 (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b, c; } E;

s32 sub_08F9421C(void **p, s32 i) {
    return ((E*)p[2])[i].c;
}

E *sub_08F72738(void **p, s32 i, s32 j) {
    E *dst = &((E*)p[2])[i];
    E *src = &((E*)p[0])[j];
    *dst = *src;
    return src + 1;
}

void sub_08F72810(u8 *o) {
    E *cur = *(E**)(o+0x10);
    s32 n = *(s32*)(o+0xC);
    if (n > 0) {
        E *base = *(E**)(o+8);
        s32 off = 0;
        s32 i = n;
        do {
            E *item = (E*)((u8*)base + off);
            item->c = (s32)(cur + 1);
            cur = (E*)((u8*)cur + item->b + 12);
            off += 12;
            i--;
        } while (i != 0);
    }
}

void sub_08F72AD0(u8 *o) {
    u32 v = *(u32*)(o+0x60);
    if (v & 0x00FFFF00) {
        u16 f = (u16)(((u32)(v << 8) >> 16) - 1);
        *(u32*)(o+0x60) = (v & 0xFF0000FF) | ((u32)f << 8);
        if (f == 0) {
            u8 *p = o + 0x5C;
            *p &= 0xF;
        }
    }
}
