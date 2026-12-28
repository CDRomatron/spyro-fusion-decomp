s32 sub_0803B83C(s64, s64);
typedef struct {
    u8 b0, b1, b2, b3, b4, b5, b6, b7;
    u8 pad8[4];
    s8 bC; u8 padD;
    u16 xE;
    u8 pad10[4];
    u8 b14; u8 pad15[0xB];
    u16 x20, x22, x24; u8 pad26[6];
    s32 x2C; u8 pad30[8];
    s32 x38; u8 pad3C[4];
    s32 x40;
} Obj;

void sub_08039FBC(Obj *obj) {
    u8 *p;

    obj->x38 = 0;
    obj->b4 = 0;
    obj->x2C = 0;
    obj->xE = 0x8AD0;
    obj->b5 = 1;
    obj->b14 = 0xFF;
    obj->bC = -1;
    obj->b0 = 0;
    obj->b6 = 0;
    obj->b3 = 0;
    obj->b2 = 0;
    obj->x24 = 0;
    obj->x22 = 0;
    obj->x20 = 0;
    obj->x40 = 0x80000000;
    obj->b1 = 0;
    p = *(u8 **)0x0200AEBC;
    if (*(s32 *)(p + 0x40) == 0) {
        s64 m = *(u16 *)(*(u8 **)(p + 0x2C) + 2);
        *(s32 *)(p + 0x40) = sub_0803B83C(0x100000000LL, m);
    }
}
