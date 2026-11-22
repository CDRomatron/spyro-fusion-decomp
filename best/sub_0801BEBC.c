extern u32 sub_08000278(void *, s32);
extern s32 sub_0800032C(s32, void *);
extern s32 sub_0801C28C(void *);
extern s32 sub_0801C2A4(void *);
extern s32 sub_0801C2BC(void *);
extern s32 sub_0801C2D4();
extern void sub_0801D3C8(void *, s32, s32);
extern u8 D_0805E29C[];
extern u8 D_0805E2A8[];
extern u8 D_0805E2B4[];

typedef struct { s16 off; u8 pad[2]; s32 val; } Fld;
typedef struct { s32 a, b, c; } Triple;

static inline u32 Call78(u8 *o, s32 off) {
    Fld *f = (Fld *)(*(u8 **)o + off);
    return sub_08000278(o + f->off, f->val);
}

static void CallF(u8 *o, Fld *f) {
    sub_08000278(o + f->off, f->val);
}

void sub_0801BEBC(u8 *o) {
    Triple t;
    u8 *p;

    if (sub_0801C2D4() << 0x18) {
        if ((Call78(o, 0xC8) >> 4) & 1) {
            sub_0800032C(*(s32 *)(o + 0x1BC), (void *)&D_0805E2B4);
            CallF(o, (Fld *)(*(u8 **)o + 0x130));
            goto end;
        }
    }
    if (sub_0801C2BC(o) << 0x18) {
        if ((Call78(o, 0xC8) >> 5) & 1) {
            sub_0800032C(*(s32 *)(o + 0x1BC), (void *)&D_0805E2B4);
            CallF(o, (Fld *)(*(u8 **)o + 0x130));
            goto end;
        }
    }
    if (((sub_0801C2A4(o) << 0x18) != 0 && ((Call78(o, 0xC8) >> 6) & 1)) ||
        ((sub_0801C28C(o) << 0x18) != 0 && ((Call78(o, 0xC8) >> 7) & 1))) {
        sub_0800032C(*(s32 *)(o + 0x1BC) + 0x18, (void *)&D_0805E2B4);
        CallF(o, (Fld *)(*(u8 **)o + 0x130));
        goto end;
    }
    if ((Call78(o, 0xC8) >> 6) & 1) {
        t = *(Triple *)D_0805E29C;
        p = o + 0x1BC;
        goto domove;
    }
    if ((Call78(o, 0xC8) >> 7) & 1) {
        t = *(Triple *)D_0805E2A8;
        p = o + 0x1BC;
domove:
        sub_0800032C(*(s32 *)p + 0x18, &t);
        goto end;
    }
    sub_0801D3C8(o, 1, 0);
end:
    ;
}
