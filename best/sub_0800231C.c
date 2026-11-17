/* machine draft (m2c) for agbcc -O2 -funroll-loops, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK _0802EEA8(s32, s32);                        /* extern */
M2C_UNK _0802F39C(s32);                             /* extern */
M2C_UNK _080310F8();                                /* extern */
M2C_UNK _0803113C();                                /* extern */
M2C_UNK _08031650(s32);                             /* extern */
s32 _08036DBC(s32);                                 /* extern */
M2C_UNK sub_080028E8(s32);                          /* extern */
void *sub_0800715C(s32, s32);                       /* extern */
M2C_UNK sub_0800C460(void *, s32);                  /* extern */
s32 sub_0800E40C(s32, s32);                         /* extern */
M2C_UNK sub_08011260(s32);                          /* extern */
s32 sub_08011E44(s32);                              /* extern */
M2C_UNK sub_0801206C();                             /* extern */
M2C_UNK sub_080120D0();                             /* extern */
M2C_UNK sub_08012114();                             /* extern */
M2C_UNK sub_08016B0C();                             /* extern */
M2C_UNK sub_0801B98C(s32, s32, s32, s32);           /* extern */
M2C_UNK sub_0801BC4C(s32);                          /* extern */
M2C_UNK sub_08024C30(s32);                          /* extern */
M2C_UNK sub_0802520C(s32, s32, s32);                /* extern */
M2C_UNK sub_08025370(void *);                       /* extern */
M2C_UNK sub_0802949C();                             /* extern */
M2C_UNK sub_08031640();                             /* extern */
M2C_UNK sub_0803175C(s32);                          /* extern */
M2C_UNK sub_08031774();                             /* extern */

void sub_0800231C(void *arg0, s32 arg1) {
    void *temp_r2;

    sub_08016B0C();
    sub_08012114();
    sub_0800C460(arg0, arg1);
    _08031650(0);
    _08031650(1);
    _08031650(2);
    _08031650(3);
    sub_08031640();
    sub_0803175C(0);
    sub_0801BC4C(0x02009644);
    sub_0801BC4C(0x020094B0);
    sub_08025370(M2C_FIELD(arg0, void **, 0x38));
    sub_0801B98C(0x02009644, M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0), 0, 0x10);
    sub_0802949C();
    _0802F39C(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x14));
    _080310F8();
    sub_08011260(M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s32 *, 0x18));
    sub_080120D0();
    M2C_FIELD(arg0, s32 *, 0x4C) = sub_0800E40C(sub_08011E44(9), 0);
    M2C_FIELD(arg0, void **, 0x34) = sub_0800715C(_08036DBC(0x44), M2C_FIELD(arg0, s32 *, 0x4C));
    if (M2C_FIELD(arg0, s32 *, 0x48) != -1) {
        sub_080028E8(M2C_FIELD(arg0, s32 *, 0x4C));
    }
    temp_r2 = M2C_FIELD(arg0, void **, 0x34);
    sub_0802520C(*(s32 *)0x02006F84, M2C_FIELD(temp_r2, s32 *, 4), M2C_FIELD(temp_r2, s32 *, 8));
    sub_08024C30(*(s32 *)0x02006F84);
    _0803113C();
    sub_0801206C();
    sub_08031774();
    _0802EEA8(0x0200A810, 0);
}
