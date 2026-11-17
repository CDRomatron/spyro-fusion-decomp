extern u32 sub_08000278(u8 *, s32);
extern s32 sub_0800D94C(u8 *);
extern s32 sub_0801CFA8(u8 *);
extern u8 *sub_0801E6C8(u8 *);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, s32, s32);

typedef struct { s16 off; u8 pad[2]; s32 val; } Fld;

static inline u32 Call78(u8 *o, u8 *p, s32 off) {
    Fld *f = (Fld *)(p + off);
    return sub_08000278(o + f->off, f->val);
}

void sub_0801ED70(u8 *o) {
    if (*(u8 *)*(u8 **)(o + 0x1C0) != 0) {
        if (((Call78(o, *(u8 **)o, 0xC8) >> 4) & 1) ||
            ((Call78(o, *(u8 **)o, 0xC8) >> 5) & 1))
            Call78(o, *(u8 **)o, 0x128);
        else
            Call78(o, *(u8 **)o, 0x130);
    }
    if ((*(u8 *)(sub_0801E6C8(o) + 8) & 1) && ((sub_0801CFA8(o) << 0x18) != 0)) {
        Call78(o, *(u8 **)o, 0x180);
        sub_08029B0C(sub_08029C8C(), 0x080E86A8, 0x100);
        Call78(o, *(u8 **)o, 0x138);
    } else if ((sub_0800D94C(o) << 0x18) == 0) {
        Call78(o, *(u8 **)o, 0x180);
        Call78(o, *(u8 **)o, 0x178);
    } else if ((*(u8 *)(sub_0801E6C8(o) + 8) >> 1) & 1) {
        Call78(o, *(u8 **)o, 0x180);
        Call78(o, *(u8 **)o, 0x160);
    }
}
