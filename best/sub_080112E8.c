/* machine draft (m2c) for agbcc -O2 -mthumb-interwork, tried by autopilot */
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

s32 _08036DBC(s32);                                 /* extern */
s32 sub_0800E418(s32, s32);                         /* extern */
s32 sub_0801241C(s32, s32);                         /* extern */

void *sub_080112E8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = sub_0800E418(_08036DBC(0x10), 0x80);
    M2C_FIELD(arg0, s32 *, 8) = sub_0801241C(_08036DBC(0x14), 0x78);
    M2C_FIELD(arg0, s32 *, 0xC) = sub_0801241C(_08036DBC(0x14), 0x32);
    M2C_FIELD(arg0, s32 *, 0x10) = sub_0801241C(_08036DBC(0x14), 0x14);
    M2C_FIELD(arg0, s32 *, 0x14) = sub_0801241C(_08036DBC(0x14), 0x50);
    M2C_FIELD(arg0, s32 *, 0x18) = sub_0801241C(_08036DBC(0x14), 0x50);
    M2C_FIELD(arg0, s32 *, 0x1C) = sub_0801241C(_08036DBC(0x14), 0x78);
    M2C_FIELD(arg0, s32 *, 0x20) = sub_0801241C(_08036DBC(0x14), 0xC8);
    M2C_FIELD(arg0, s32 *, 0x24) = sub_0801241C(_08036DBC(0x14), 0x3C);
    M2C_FIELD(arg0, s32 *, 0x28) = sub_0801241C(_08036DBC(0x14), 1);
    M2C_FIELD(arg0, s32 *, 0x2C) = sub_0801241C(_08036DBC(0x14), 0x19);
    M2C_FIELD(arg0, s32 *, 4) = sub_0801241C(_08036DBC(0x14), 2);
    M2C_FIELD(arg0, s32 *, 0x30) = sub_0801241C(_08036DBC(0x14), 0x32);
    return arg0;
}
