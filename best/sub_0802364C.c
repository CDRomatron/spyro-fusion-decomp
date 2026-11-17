
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b0:1; u8 b1:1; u8 b2:1; u8 rest:5; } F15C;
typedef struct { u32 pad; s32 val; } D4;
extern s32 sub_0802F9DC(void *, s32, s32, u8, Byte1);
extern s32 sub_08036DBC(s32);
extern void sub_0802B0DC(s32, u32, s32);
extern s32 sub_08023344(s32, s32, void *);
extern s32 sub_08019D04(void);
extern void sub_0800DBA0(void *, s32);
extern u8 D_02006950[];
extern D4 D_080DFF84, D_080DFF8C, D_080DFFB4, D_080DFFBC, D_080DFFCC;
extern D4 D_080E797C;
extern u8 D_08267BEC[];
void *sub_0802364C(u8 *o, u8 *a1, s32 a2, s32 a3, Byte1 a4) {
    u32 z;
    u8 b3 = (u8)a3;
    sub_0802F9DC(o, *(s32 *)a1, a2, b3, a4);
    *(u32 *)(o + 0x000) = 0x02004A40;
    *(u32 *)(o + 0x260) = 0;
    *(u8 *)(o + 0x264) = 0;
    *(u32 *)(o + 0x2A8) = 0;
    *(u32 *)(o + 0x2B0) = 0;
    *(u32 *)(o + 0x2B4) = 0;
    *(u32 *)(o + 0x2B8) = 0;
    *(u32 *)(o + 0x2BC) = 0;
    *(u8 *)(o + 0x2CC) = 0;
    *(u32 *)(o + 0x2D0) = 1;
    *(u32 *)(o + 0x2D4) = 0;
    *(u32 *)(o + 0x2D8) = 0;
    *(u32 *)(o + 0x2DC) = 0xD;
    *(u8 *)(o + 0x2E4) = 0;
    if (*(u8 *)(*(u8 **)D_02006950 + 4) &&
        (*(s32 *)(a1 + 4) == D_080DFF84.val || *(s32 *)(a1 + 4) == D_080DFFB4.val ||
         *(s32 *)(a1 + 4) == D_080DFF8C.val || *(s32 *)(a1 + 4) == D_080DFFBC.val ||
         *(s32 *)(a1 + 4) == D_080DFFB4.val || *(s32 *)(a1 + 4) == D_080DFFCC.val)) {
        u32 *d = (u32 *)(o + 0x1DC);
        *d = sub_08023344(sub_08036DBC(0x28), D_080E797C.val, o);
        sub_0802B0DC(*(s32 *)(o + 0x1C0), (u32)D_08267BEC, 0);
    } else {
        u32 *d = (u32 *)(o + 0x1DC);
        *d = sub_08023344(sub_08036DBC(0x28), *(s32 *)(a1 + 4), o);
    }
    z = 0;
    *(u32 *)(o + 0x1A4) = z;
    sub_08036DBC(0x30);
    sub_0800DBA0(o, sub_08019D04());
    *(u32 *)(o + 0x2E0) = z;
    ((F15C *)(o + 0x15C))->b1 = 0;
    ((F15C *)(o + 0x15C))->b2 = 0;
    return o;
}
