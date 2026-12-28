s64 sub_08F6D43C(s32, s32);
s32 sub_08F6D44A(s32 a, s32 b) { return sub_08F6D43C(a, b) >> 32; }

s32 sub_08F6D658(s32 a, s32 b) { return a + (b * 0x18 + 0x14); }

struct O798 { u8 pad0[4]; u8 pad1[0x10]; u8 pad2[0x20]; s32 a34, a38, cnt; };
extern void sub_08F6C188(void *, s32 *);
extern void sub_08F71750(void *);
void sub_08F6D798(struct O798 *o) {
    s32 sp[2];
    s32 i;
    for (i = 0; i < o->cnt; i++) {
        void *p = *(void **)((u8 *)o + 4 + i * 4);
        if (p != NULL) {
            sp[0] = 0;
            sp[1] = 0;
            sp[0] = o->a34 + *(s32 *)((u8 *)o + 0x14 + i * 8);
            sp[1] = o->a38 + *(s32 *)((u8 *)o + 0x18 + i * 8);
            sub_08F6C188(p, sp);
        }
    }
    sub_08F71750(o);
}

struct Tmr030016D8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    s32 list[8];
    s32 count;
};
extern struct Tmr030016D8 D_030016D8;
void sub_08F6D004(void) {
    D_030016D8.unk8 = 0;
    D_030016D8.unk4 = 0;
    D_030016D8.unkC = 0;
}
