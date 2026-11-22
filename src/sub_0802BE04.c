extern u32 sub_08000278(void *, s32);
extern void sub_0800027C(void *, u8, s32);
extern s32 sub_0800032C(s32, void *);
extern void sub_0801D400(void *, s32, s32);
extern u8 *sub_0801E6C8(void *);
extern s32 sub_0802C168(void *);
extern s32 sub_0802C1CC(void *);
extern s32 sub_0802C3B4(void *);
extern s32 sub_0802C3CC(void *);
extern u8 D_0805F1BC[];
extern u8 D_0805F1C8[];

typedef struct { s16 off; u8 pad[2]; s32 val; } Fld;
typedef struct { s32 a, b, c; } Triple;

static inline u32 Call78(u8 *o, s32 off) {
    u8 *p = *(u8 **)o;
    Fld *f = (Fld *)(p + off);
    return sub_08000278(o + f->off, f->val);
}

void sub_0802BE04(u8 *o) {
    Triple t;
    u8 *p;

    if ((Call78(o, 0xC8) >> 6) & 1) {
        u8 *a = *(u8 **)(o + 0x1C0);
        u8 *h = *(u8 **)(a + 0x30);
        sub_0800027C(a + *(s16 *)(h + 0x20), 0, *(s32 *)(h + 0x24));
        if (sub_0802C168(o) << 0x18) {
            Call78(o, 0x128);
        }
    }
    if ((Call78(o, 0xC8) >> 7) & 1) {
        s32 off = 0x1C0;
        u8 *a = *(u8 **)(o + off);
        u8 *h = *(u8 **)(a + 0x30);
        sub_0800027C(a + *(s16 *)(h + 0x20), 1, *(s32 *)(h + 0x24));
        if (sub_0802C1CC(o) << 0x18) {
            Call78(o, off - 0x98);
        }
    }
    if (!(sub_0802C3CC(o) << 0x18)) {
        if ((Call78(o, 0xC8) >> 4) & 1) {
            t = *(Triple *)D_0805F1BC;
            p = o + 0x1BC;
            goto domove;
        }
    }
    if (!(sub_0802C3B4(o) << 0x18)) {
        if ((Call78(o, 0xC8) >> 5) & 1) {
            t = *(Triple *)D_0805F1C8;
            p = o + 0x1BC;
domove:
            sub_0800032C(*(s32 *)p, &t);
            goto after;
        }
    }
    sub_0801D400(o, 1, 0);
after:
    if ((sub_0801E6C8(o)[8] >> 1) & 1) {
        Call78(o, 0x160);
    }
}
