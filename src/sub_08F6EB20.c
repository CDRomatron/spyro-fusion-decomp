extern u32 D_03000630;
extern u8 D_030011C4[];
typedef struct { s32 x; u16 y; } Item34;
void pushOamEntry(s32 a, s32 b) {
    u32 i = D_03000630;
    if (i <= 0x7F) {
        Item34 *p = &((Item34 *)D_030011C4)[i];
        D_03000630 = i + 1;
        p->x = a;
        p->y = b;
    }
}

s32 sub_08F6EB20(u8 *a) { return *(s32 *)(a + 0x54); }

s32 getMpMatchPlayerCount(u8 *a) { return *(s32 *)(a + 0x58); }

extern s32 sub_08F6F150(void *, s32);
s32 sub_08F6F1B0(u8 *arg0, s32 arg1) {
    s32 v = arg1;
    do {
        v--;
        if (v < *(s32 *)(arg0 + 0x1C)) v = *(s32 *)(arg0 + 0x20);
    } while ((sub_08F6F150(arg0, v) << 24) == 0);
    return v;
}
