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

M2C_UNK sub_08003120(void *);                       /* extern */
M2C_UNK sub_08003124(void *);                       /* extern */
M2C_UNK sub_08003188(void *);                       /* extern */
M2C_UNK sub_080031C0(void *);                       /* extern */
s32 sub_080096B0();                                 /* extern */
M2C_UNK sub_08009778(void *, s32);                  /* extern */

void sub_08003234(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((sub_080096B0() << 0x18) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x2A0);
        switch (temp_r0) {                          /* switch 1; irregular */
        case 0:                                     /* switch 1 */
            sub_08009778(arg0, 0xB);
            break;
        case 1:                                     /* switch 1 */
            sub_08009778(arg0, 0x11);
            break;
        case 2:                                     /* switch 1 */
            sub_08009778(arg0, 1);
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x29C) = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x2A0);
    switch (temp_r0_2) {                            /* switch 2; irregular */
    case 0:                                         /* switch 2 */
        sub_080031C0(arg0);
        return;
    case 1:                                         /* switch 2 */
        sub_08003124(arg0);
        return;
    case 2:                                         /* switch 2 */
        sub_08003188(arg0);
        return;
    case 3:                                         /* switch 2 */
        sub_08003120(arg0);
        return;
    }
}
