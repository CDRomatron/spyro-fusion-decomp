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

s32 _08036DBC(s32);                                 /* extern */
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
void *sub_080162D8(s32, s32);                       /* extern */

void sub_08007674(void *arg0, u8 arg1) {
    u8 temp_r1;
    void *temp_r1_2;
    void *temp_r2;

    temp_r1 = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x36) != temp_r1) {
        M2C_FIELD(arg0, u8 *, 0x36) = temp_r1;
        temp_r2 = M2C_FIELD(arg0, void **, 0x2C);
        if (temp_r2 != NULL) {
            temp_r1_2 = M2C_FIELD(temp_r2, void **, 0x30);
            sub_0800027C(temp_r2 + M2C_FIELD(temp_r1_2, s16 *, 8), 3, M2C_FIELD(temp_r1_2, s32 *, 0xC));
        }
        M2C_FIELD(arg0, void **, 0x2C) = NULL;
        if (M2C_FIELD(arg0, u8 *, 0x36) != 0) {
            M2C_FIELD(arg0, void **, 0x2C) = sub_080162D8(_08036DBC(0x3C), 0x082E1F60);
        }
    }
}
