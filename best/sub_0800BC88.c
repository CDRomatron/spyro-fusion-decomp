typedef struct { u8 b; } __attribute__((packed)) Byte1;

void *sub_08021300(void *, s32, s32, s32, Byte1, Byte1, s32);
void sub_0800032C(s32, s32);
void sub_08000318(s32, s32);
void sub_0800BE38(u8 *);
void sub_0802B0DC(s32, s32, s32);
s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);
extern s32 D_02000DB0[];
extern u8 D_020028D8[];

void *sub_0800BC88(u8 *obj, s32 a1, s32 a2, s32 a3, Byte1 b4, Byte1 b5) {
    u8 v4 = b4.b;
    u8 v5 = b5.b;
    Byte1 z;
    s32 **pp;
    u8 v;
    s32 three = 3;
    s32 five = 5;

    z.b = 0;
    sub_08021300(obj, 0x0805DAA0, a1, a2, z, z, 0);
    *(s32 *)obj = (s32)D_020028D8;
    obj[0x1E4] = 0;
    obj[0x1E5] = v5;
    v = obj[0x15C];
    obj[0x15C] = ((-three & v) | 2) & -five;
    if (v4) {
        pp = (s32 **)(obj + 0x1BC);
        sub_0800032C((s32)*pp, 0x0805DAD8);
    } else {
        pp = (s32 **)(obj + 0x1BC);
        sub_0800032C((s32)*pp, 0x0805DACC);
    }
    sub_0800032C((s32)*pp + 0x18, 0x0805DAE4);
    sub_08000318((s32)*pp, (*pp)[3] + a3);
    sub_0800BE38(obj);
    if (obj[0x1E5]) {
        sub_0802B0DC(*(s32 *)(obj + 0x1C0), 0x08267C7C, 0);
    } else {
        s32 idx = sub_0800026A(sub_08000222(), 6);
        sub_0802B0DC(*(s32 *)(obj + 0x1C0), D_02000DB0[idx], 0);
    }
    return obj;
}
