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

M2C_UNK sub_08000310(s32, s32);                     /* extern */
M2C_UNK sub_08000314(s32, s32);                     /* extern */
s32 sub_0801CED0(void *);                           /* extern */
void *sub_0801D318();                               /* extern */
M2C_UNK sub_0801D3C8(void *, s32, s32);             /* extern */
M2C_UNK sub_0801D438(void *, s32);                  /* extern */
void *sub_0801D4DC(void *, s32);                    /* extern */

void sub_0801CB54(void *arg0) {
    s32 *var_r4;
    s32 temp_r1_2;
    void *temp_r0;
    void *temp_r1;

    temp_r0 = sub_0801D318();
    temp_r1 = arg0 + 0x1A0;
    M2C_FIELD(arg0, s32 *, 0x1A0) = (s32) M2C_FIELD(temp_r0, s32 *, 0);
    M2C_FIELD(temp_r1, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s32 *, 4);
    M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(temp_r0, s32 *, 8);
    sub_0801D438(arg0, 1);
    temp_r1_2 = M2C_FIELD(sub_0801D4DC(arg0, 1), s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x254) = temp_r1_2;
    if (temp_r1_2 == 0x080E8678) {
        M2C_FIELD(arg0, s32 *, 0x254) = 0;
    }
    if ((sub_0801CED0(arg0) << 0x18) != 0) {
        var_r4 = arg0 + 0x1BC;
        sub_08000314(M2C_FIELD(arg0, s32 *, 0x1BC), *(s32 *)0x080DA3FC);
    } else {
        var_r4 = arg0 + 0x1BC;
        sub_08000314(M2C_FIELD(arg0, s32 *, 0x1BC), *(s32 *)0x080DA3F8);
    }
    sub_08000310(*var_r4, 0);
    sub_0801D3C8(arg0, 1, 0);
    M2C_FIELD(arg0, s32 *, 0x1EC) = (s32) *(s32 *)0x020071FC;
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
}
