typedef struct { s32 f0; s32 *items; s32 cap; s32 count; } List;
s32 sub_08F935FC(List *l, s32 v) {
    s32 i;
    s32 ret = -1;
    s32 n = l->count;
    s32 *items = l->items;
    for (i = 0; i < n; i++) {
        if (items[i] == v) { ret = i; break; }
    }
    return ret;
}

extern u8 D_0300228C[];
extern s32 sub_08F911AC(void *, u8 *);
extern void sub_08F912AC(void *, u8 *, void *, s32);
void sub_08F952D8(u8 *o) {
    u8 **p = (u8 **)(o + 0xF4);
    if (*p != 0) {
        s32 sp[2] = {0, 0};
        u32 r = sub_08F911AC(D_0300228C, *p);
        sp[0] = 0x78 - (((s32)(r + (r >> 31))) >> 1);
        sp[1] = 0x35;
        sub_08F912AC(D_0300228C, *(u8 **)(o + 0xF4), sp, 0);
    }
}

void sub_08F95334(u8 *o, s32 a, s32 b, s32 c) {
    s32 i;
    *(s32 *)(o + 0x50) = 0;
    *(s32 *)(o + 0x54) = a;
    *(s32 *)(o + 0x58) = b;
    *(s32 *)(o + 0xA8) = c;
    *(s32 *)(o + 0xA0) = -1;
    *(s32 *)(o + 0xA4) = -1;
    i = 0;
    loop1: {
        *(s32 *)(o + 0x6C + i * 4) = -1;
        *(u8 *)(o + 0x7C + i) = 0;
        *(s32 *)(o + 0x80 + i * 4) = -1;
        *(s32 *)(o + 0x90 + i * 4) = -1;
    }
    i++;
    if (i <= 3) goto loop1;
}
