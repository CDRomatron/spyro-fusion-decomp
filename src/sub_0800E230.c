void sub_0800E214(u8 *a, u8 v) {
    u8 *p = (u8 *)a + (0xAE << 1);
    s32 one = 1;
    s32 low = (v & one) << 3;
    s32 old = *p;
    s32 mask = one - 10;
    *p = (old & mask) | low;
}

void sub_0800E230(s32 *out, u8 *b) {
    s32 x = *(s32 *)((u8 *)b + (0xBC << 1));
    u8 *p = (u8 *)b + (0xB8 << 1);
    u32 h = p[4] << 8;
    s32 d0 = x - (h >> 1);
    s32 y = *(s32 *)((u8 *)b + (0xB8 << 1) + 0xC);
    u32 v = p[5] << 8;
    s32 d1 = y - (v >> 1);
    out[0] = d0;
    out[1] = d1;
    out[2] = h;
    out[3] = v;
}

typedef struct { u8 pad[0x10]; u8 flag; } Elem39C;
typedef struct { s32 unk0; Elem39C **unk4; s32 unk8; s32 unkC; } Arr39C;
void appendActiveObjects(Arr39C *a, void *b) {
    s32 i;
    for (i = 0; i < a->unkC; i++) {
        Elem39C **base = a->unk4;
        s32 off = i * 4;
        Elem39C *e = *(Elem39C **)((u8 *)base + off);
        if (e->flag) appendToObjectList(b);
    }
}
