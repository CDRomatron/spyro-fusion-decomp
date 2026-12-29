/* identical to sub_08F6D844 (matched), with its names changed by decompdecomp */
struct ObjList {
    s32 unk0;
    void *items[12];
    u8 unk34[8];
    s32 count;
};

extern u8 D_0200E42C[];
extern void sub_08F6C120(void *, void *, void *);
extern void sub_08F6C17C(void *);
extern void sub_08F75374(s32);
extern void sub_08F7525C(void);

u8 *sub_08F8F574(u8 *o, s32 i) {
    return o + (i * 8 + 0x14);
}

void letterboxMpBackground(s32 unused, s32 h) {
    *(vu16 *)0x04000048 = 0x3030;
    *(vu16 *)0x0400004A = 0x3F3F;
    *(vu16 *)0x04000040 = 0xF0;
    *(vu16 *)0x04000042 = 0xF0;
    h /= 2;
    *(vu16 *)0x04000044 = (u16)(0x50 - h);
    *(vu16 *)0x04000046 = (u16)(((h + 0x50) << 8) | 0xA0);
    sub_08F75374(0);
    sub_08F75374(1);
    sub_08F7525C();
}

void sub_08F6D814(struct ObjList *o) {
    s32 i;
    for (i = 0; i < o->count; i++) {
        if (o->items[i] != 0)
            sub_08F6C120(o->items[i], o->unk34, D_0200E42C);
    }
}

void sub_08F6D7F0(struct ObjList *o) {
    s32 i;
    for (i = 0; i < o->count; i++) {
        if (o->items[i] != 0)
            sub_08F6C17C(o->items[i]);
    }
}
