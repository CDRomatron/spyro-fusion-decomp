typedef s32 M2C_UNK;
typedef struct { s32 x, y; } Pair;
typedef struct { u8 p[0x18]; s16 delta; u8 p2[2]; s32 arg; } VTable;
typedef struct { u8 p[0x20]; VTable *vt; } VObj;
extern Pair D_0805F080;
extern Pair D_0805F088;
extern Pair D_0805F090;
M2C_UNK sub_0800C460();
M2C_UNK sub_08031650(s32);
M2C_UNK sub_080316AC(s32);
M2C_UNK sub_0803175C(s32);
M2C_UNK sub_08031640();
M2C_UNK sub_08031774();
M2C_UNK sub_0801BC4C(s32);
M2C_UNK sub_0802EEA8(s32, s32);
M2C_UNK sub_0800B124(s32, s32);
M2C_UNK sub_0800B164();
M2C_UNK sub_08036DBC(s32);
M2C_UNK sub_0800AA00(s32, s32, s32, s32);
M2C_UNK sub_08034BFC();
M2C_UNK sub_0800B008(s32, s32, s32, s32);
M2C_UNK sub_080162D8(s32, s32);
M2C_UNK sub_0802B460(s32, s32, s32 *);
M2C_UNK sub_0801B4B8(void *, s32, s32);
M2C_UNK sub_0800027C(void *, s32, s32);

void sub_08027D64(u8 *o) {
    s32 v;
    s32 r4;
    Pair pv;
    s32 sp[8];
    sub_0800C460();
    sub_08031650(0);
    sub_08031650(1);
    sub_080316AC(2);
    sub_08031650(3);
    sub_0803175C(4);
    sub_08031640();
    sub_08031774();
    sub_0801BC4C(0x02009644);
    sub_0801BC4C(0x020094B0);
    sub_0802EEA8(0x0200A810, 0x200);
    v = *(s32 *)(o + 0x48);
    if (v != 0) {
        sub_0800B124(v, 3);
        *(s32 *)(o + 0x48) = 0;
    }
    v = sub_0800B164();
    *(s32 *)(o + 0x48) = v;
    sub_0800AA00(v, **(s32 **)(o + 0x44), 0x0600A000, 0xF0);
    r4 = *(s32 *)(o + 0x48);
    sub_0800B008(r4, sub_08034BFC(), 0x06000000, 0xF0);
    pv = D_0805F080; sp[0] = pv.x; sp[1] = pv.y;
    r4 = sub_08036DBC(0x28);
    v = sub_0802B460(r4, sub_080162D8(sub_08036DBC(0x3C), 0x0829D9E0), &sp[0]);
    *(s32 *)(o + 0x34) = v;
    sub_0801B4B8(o, v, 1);
    sp[2] = 0; sp[3] = 0;
    r4 = sub_08036DBC(0x28);
    v = sub_0802B460(r4, sub_080162D8(sub_08036DBC(0x3C), 0x082D0BF8), &sp[2]);
    sub_0801B4B8(o, v, 1);
    pv = D_0805F088; sp[4] = pv.x; sp[5] = pv.y;
    r4 = sub_08036DBC(0x28);
    v = sub_0802B460(r4, sub_080162D8(sub_08036DBC(0x3C), 0x082D1AE4), &sp[4]);
    sub_0801B4B8(o, v, 1);
    pv = D_0805F090; sp[6] = pv.x; sp[7] = pv.y;
    r4 = sub_08036DBC(0x28);
    v = sub_0802B460(r4, sub_080162D8(sub_08036DBC(0x3C), 0x082BBA18), &sp[6]);
    {
        VObj *obj = (VObj *)v;
        VTable *vt = obj->vt;
        sub_0800027C((u8 *)obj + vt->delta, 1, vt->arg);
    }
    sub_0801B4B8(o, v, 1);
}
