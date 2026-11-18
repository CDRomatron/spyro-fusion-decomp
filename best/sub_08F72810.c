typedef struct { s32 a, b, c; } E;
void sub_08F72738(void **p, s32 i, s32 j) {
    u8 *bb = (u8*)p[2];
    s32 di = i * 12;
    u8 *aa = (u8*)p[0];
    s32 dj = j * 12;
    *(E*)(bb + di) = *(E*)(aa + dj);
}

void sub_08F72810(u8 *o) {
    E *cur = *(E**)(o+0x10);
    s32 n = *(s32*)(o+0xC);
    if (n > 0) {
        E *base = *(E**)(o+8);
        s32 off = 0;
        s32 i = n;
        do {
            E *item = (E*)(off + (u32)base);
            item->c = (s32)(cur + 1);
            cur = (E*)((u8*)cur + (item->b + 12));
            off += 12;
            i--;
        } while (i != 0);
    }
}

void sub_08F72AD0(u8 *o) {
    u32 v = *(u32*)(o+0x60);
    if (v & 0x00FFFF00) {
        u32 f = (((v << 8) >> 16) - 1) & 0xFFFF;
        u32 shifted = f << 8;
        *(u32*)(o+0x60) = (v & 0xFF0000FF) | shifted;
        if (f == 0) {
            u8 *p = o + 0x5C;
            *p &= 0xF;
        }
    }
}
