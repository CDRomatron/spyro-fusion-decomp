void sub_0800C568(void *, s32);
void *sub_08036DBC(s32);
void *sub_080162D8(void *, void *);
u8 *sub_0802B460(void *, void *, void *);
extern void sub_0801B4B8(u8 *, s32, u8);
s32 sub_08014F20(void);
s32 sub_08014E00(s32);
void sub_0800023C(s32, void *, s32);
extern u8 D_082E63FC[];
extern u8 D_0805F0AC[];

static inline void SetFlag(u8 *t, u8 v) { t[0x24] = v; }
static inline void SetByte(u8 *b, u8 v) { *b = v; }

u8 *sub_08028300(u8 *o, u8 *p) {
    void *a;
    u8 *t;
    sub_0800C568(o, 0x3C);
    *(void **)o = (void *)0x02004D40;
    SetByte(o + 0x38, 0);
    *(u8 **)(o + 0x44) = p;
    *(s32 *)(o + 0x48) = 0;
    *(s32 *)(o + 0x4C) = 0;
    *(s32 *)(o + 0x50) = 0;
    a = sub_08036DBC(0x28);
    t = sub_0802B460(a, sub_080162D8(sub_08036DBC(0x3C), D_082E63FC), D_0805F0AC);
    *(u8 **)(o + 0x4C) = t;
    if (*(s32 *)(*(u8 **)(o + 0x44) + 4) == 0)
        SetFlag(t, 1);
    sub_0801B4B8(o, *(u8 **)(o + 0x4C), 1);
    sub_0800023C(sub_08014E00(sub_08014F20()), o + 0x39, 10);
    return o;
}
