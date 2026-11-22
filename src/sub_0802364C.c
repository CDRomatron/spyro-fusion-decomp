typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 a:1; u8 b:1; u8 c:1; u8 d:5; } Bits3;
extern void sub_0802F9DC(void *, s32, s32, u8, Byte1);
extern void *sub_08036DBC(s32);
extern void sub_0802B0DC(s32, void *, s32);
extern s32 sub_08023344(void *, s32, void *);
extern void sub_0800DBA0(void *, void *);
extern void *sub_08019D04(void *);
extern s32 D_080DFF84[], D_080DFF8C[], D_080DFFB4[], D_080DFFBC[], D_080DFFCC[], D_080E797C[];
extern u8 D_08267BEC[];
void *sub_0802364C(u8 *o, s32 *a1, s32 a2, s32 a3, Byte1 a4) {
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    sub_0802F9DC(o, a1[0], a2, b3, (Byte1){b4});
    *(s32 *)(o + 0x000) = 0x02004A40;
    *(s32 *)(o + 0x260) = 0;
    *(u8 *)(o + 0x264) = 0;
    *(s32 *)(o + 0x2A8) = 0;
    *(s32 *)(o + 0x2B0) = 0;
    *(s32 *)(o + 0x2B4) = 0;
    *(s32 *)(o + 0x2B8) = 0;
    *(s32 *)(o + 0x2BC) = 0;
    *(u8 *)(o + 0x2CC) = 0;
    *(s32 *)(o + 0x2D0) = 1;
    *(s32 *)(o + 0x2D4) = 0;
    *(s32 *)(o + 0x2D8) = 0;
    *(s32 *)(o + 0x2DC) = 0xD;
    *(u8 *)(o + 0x2E4) = 0;
    if (*(u8 *)(*(u8 **)0x02006950 + 4) != 0 &&
        (a1[1] == D_080DFF84[1] || a1[1] == D_080DFFB4[1] ||
         a1[1] == D_080DFF8C[1] || a1[1] == D_080DFFBC[1] ||
         a1[1] == D_080DFFB4[1] || a1[1] == D_080DFFCC[1])) {
        s32 *p = (s32 *)(o + 0x1DC);
        *p = sub_08023344(sub_08036DBC(0x28), D_080E797C[1], o);
        sub_0802B0DC(*(s32 *)(o + 0x1C0), D_08267BEC, 0);
    } else {
        s32 *p = (s32 *)(o + 0x1DC);
        *p = sub_08023344(sub_08036DBC(0x28), a1[1], o);
    }
    {
        s32 zero = 0;
        *(s32 *)(o + 0x1A4) = zero;
        sub_0800DBA0(o, sub_08019D04(sub_08036DBC(0x30)));
        *(s32 *)(o + 0x2E0) = zero;
    }
    ((Bits3 *)(o + 0x15C))->b = 0;
    ((Bits3 *)(o + 0x15C))->c = 0;
    return o;
}
