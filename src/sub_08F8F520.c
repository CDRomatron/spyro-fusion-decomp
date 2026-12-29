/* identical to sub_08F6D7F0 (matched), with its names changed by decompdecomp */
struct ObjList {
    s32 unk0;
    void *items[12];
    u8 unk34[8];
    s32 count;
};

extern u8 D_0200E42C[];
extern void sub_08F6C120(void *, void *, void *);
extern void sub_08F8DFA8(void *);
extern void sub_08F75374(s32);
extern void sub_08F7525C(void);

void letterboxMpBackground(s32 unused, s32 h) {
    vu16 *p;
    u32 v;
    u16 a, b;
    v = 0x3030;
    p = (vu16 *)0x04000048;
    *p = v;
    v = 0x3F3F;
    p++;
    *p = v;
    v = 0xF0;
    p -= 5;
    *p = v;
    p++;
    *p = v;
    h /= 2;
    a = 0x50 - h;
    b = ((h + 0x50) << 8) | 0xA0;
    *(vu16 *)0x04000044 = a;
    *(vu16 *)0x04000046 = b;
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

void sub_08F8F520(struct ObjList *o) {
    s32 i;
    for (i = 0; i < o->count; i++) {
        if (o->items[i] != 0)
            sub_08F8DFA8(o->items[i]);
    }
}
