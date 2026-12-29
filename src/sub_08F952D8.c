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

extern u8 gMpIwramLabelFont[];
extern s32 sub_08F911AC(void *, u8 *);
extern void sub_08F912AC(void *, u8 *, void *, s32);
void sub_08F952D8(u8 *o) {
    u8 **p = (u8 **)(o + 0xF4);
    if (*p != 0) {
        s32 sp[2] = {0, 0};
        u32 r = sub_08F911AC(gMpIwramLabelFont, *p);
        sp[0] = 0x78 - (((s32)(r + (r >> 31))) >> 1);
        sp[1] = 0x35;
        sub_08F912AC(gMpIwramLabelFont, *(u8 **)(o + 0xF4), sp, 0);
    }
}
