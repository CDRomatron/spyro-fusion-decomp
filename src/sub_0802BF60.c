extern u32 sub_08000278(void *, s32);
extern s32 sub_0800032C(s32, void *);
extern s32 sub_0800D92C(void *);
extern s32 sub_0800D94C(void *);
extern void sub_0801D400(void *, s32, s32);
extern u8 *sub_0801E6C8(void *);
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

void sub_0802BF60(u8 *o) {
    Triple t;
    u8 *p;

    if (*(u8 *)(*(u8 **)(o + 0x1C0) + 0x29) == 0) {
        if (!((Call78(o, 0xC8) >> 6) & 1) || (sub_0800D92C(o) << 0x18)) {
            Call78(o, 0x130);
        }
    } else {
        if (!((Call78(o, 0xC8) >> 7) & 1) || (sub_0800D94C(o) << 0x18)) {
            Call78(o, 0x130);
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
