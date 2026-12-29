extern void appendToObjectList(void *);

s32 sub_0800E264(u8 *a) {
    u8 *p = (u8 *)a + (0xB8 << 1);
    return p[5] << 8;
}

void sub_0800E214(u8 *a, u8 v) {
    u8 *p = (u8 *)a + (0xAE << 1);
    *p = (*p & ~8) | ((v & 1) << 3);
}

void sub_0800E230(s32 *out, u8 *b) {
    u8 *p = (u8 *)b + (0xB8 << 1);
    s32 h = p[4] << 8;
    s32 v = p[5] << 8;
    out[0] = *(s32 *)((u8 *)b + (0xBC << 1)) - (h >> 1);
    out[1] = *(s32 *)((u8 *)b + 0x17C) - (v >> 1);
    out[2] = h;
    out[3] = v;
}

typedef struct { u8 pad[0x10]; u8 flag; } Elem39C;
typedef struct { s32 unk0; Elem39C **unk4; s32 unk8; s32 unkC; } Arr39C;
void appendActiveObjects(Arr39C *a, void *b) {
    s32 i;
    for (i = 0; i < a->unkC; i++) {
        Elem39C *e = a->unk4[i];
        if (e->flag) appendToObjectList(b);
    }
}
