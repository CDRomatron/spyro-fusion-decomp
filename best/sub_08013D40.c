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
M2C_UNK sub_0800027C(void *, s32, s32);             /* extern */
M2C_UNK sub_08017A94(s32);                          /* extern */
void **sub_080192B8(s32, s32);                      /* extern */

void sub_08013D40(void *arg0) {
    void **temp_r2;
    void *temp_r1;

    temp_r2 = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r2 != NULL) {
        temp_r1 = *temp_r2;
        sub_0800027C(temp_r2 + M2C_FIELD(temp_r1, s16 *, 8), 3, M2C_FIELD(temp_r1, s32 *, 0xC));
        M2C_FIELD(arg0, void ***, 0x10) = NULL;
    }
    sub_08017A94(0x02006C04);
    M2C_FIELD(arg0, void ***, 0x10) = sub_080192B8(_08036DBC(0x38), 0x080D7C4C);
    M2C_FIELD(arg0, s32 *, 4) = 0x10;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
