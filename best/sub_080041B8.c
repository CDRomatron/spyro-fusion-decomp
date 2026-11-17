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
M2C_UNK sub_08012028(void *, s32);                  /* extern */
void *sub_08021300(s32, s32, s32, s32);             /* extern */

void sub_080041B8(void *arg0) {
    s8 sp0;
    s8 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r2;

    spC = M2C_FIELD(arg0, s32 *, 0x178);
    sp10 = M2C_FIELD((arg0 + 0x178), s32 *, 4);
    sp10 += 0x1E00;
    temp_r0 = _08036DBC(0x1E4);
    sp0 = 0;
    sp4 = 0;
    sp8 = 0;
    temp_r0_2 = sub_08021300(temp_r0, 0x080DD138, spC, sp10);
    if (temp_r0_2 != NULL) {
        temp_r0_3 = M2C_FIELD(temp_r0_2, void **, 0x1C0);
        temp_r2 = M2C_FIELD(temp_r0_3, void **, 0x30);
        sub_0800027C(temp_r0_3 + M2C_FIELD(temp_r2, s16 *, 0x38), 0, M2C_FIELD(temp_r2, s32 *, 0x3C));
        sub_08012028(temp_r0_2, 2);
    }
}
