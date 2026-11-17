/* machine draft (m2c) for agbcc -O2, tried by autopilot */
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
M2C_UNK sub_0800023C(s32, void *, s32);             /* extern */
M2C_UNK sub_0800C568(void *, s32);                  /* extern */
s32 sub_08014E00();                                 /* extern */
M2C_UNK sub_08014F20();                             /* extern */
s32 sub_080162D8(s32, s32);                         /* extern */
M2C_UNK sub_0801B4B8(void *, void *, s32);          /* extern */
void *sub_0802B460(s32, s32, s32);                  /* extern */

void *sub_08028300(void *arg0, void *arg1) {
    s32 temp_r4;
    void *temp_r0;

    sub_0800C568(arg0, 0x3C);
    M2C_FIELD(arg0, s32 *, 0) = 0x02004D40;
    M2C_FIELD(arg0, s8 *, 0x38) = 0;
    M2C_FIELD(arg0, void **, 0x44) = arg1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, void **, 0x4C) = NULL;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    temp_r4 = _08036DBC(0x28);
    temp_r0 = sub_0802B460(temp_r4, sub_080162D8(_08036DBC(0x3C), 0x082E63FC), 0x0805F0AC);
    M2C_FIELD(arg0, void **, 0x4C) = temp_r0;
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), s32 *, 4) == 0) {
        M2C_FIELD(temp_r0, s8 *, 0x24) = 1;
    }
    sub_0801B4B8(arg0, M2C_FIELD(arg0, void **, 0x4C), 1);
    sub_08014F20();
    sub_0800023C(sub_08014E00(), arg0 + 0x39, 0xA);
    return arg0;
}
