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

M2C_UNK _08029B0C(s32, s32, s32);                   /* extern */
M2C_UNK _0802B0DC(s32, s32, s32);                   /* extern */
M2C_UNK _08030308(void *, s32, s32);                /* extern */
M2C_UNK sub_0801B5F8(s32);                          /* extern */
M2C_UNK sub_0801D3A0(void *, s32);                  /* extern */
s32 sub_0801D3AC(void *);                           /* extern */
M2C_UNK sub_0801D3C8(void *, s32, s32);             /* extern */
M2C_UNK sub_0801D400(void *, s32, s32);             /* extern */
M2C_UNK sub_0801D438(void *, s32);                  /* extern */
void *sub_0801D4DC(void *, s32);                    /* extern */
s32 sub_08029C8C();                                 /* extern */

void sub_0801C1E0(void *arg0, s32 *arg1) {
    s32 temp_r5;

    _0802B0DC(M2C_FIELD(M2C_FIELD(arg0, void **, 0x264), s32 *, 0x1C0), 0x082C9BB4, 0);
    _08029B0C(sub_08029C8C(), 0x080E86D8, 0x100);
    sub_0801B5F8(0x0805DD98);
    sub_0801D438(arg0, 7);
    sub_0801D3A0(arg0, sub_0801D3AC(arg0) - *arg1);
    temp_r5 = *(s32 *)0x080DA3E8;
    M2C_FIELD(arg0, s32 *, 0x1DC) = (s32) (*(s32 *)0x020071FC + temp_r5);
    _08030308(arg0, temp_r5, M2C_FIELD(sub_0801D4DC(arg0, 0xB), s32 *, 4));
    sub_0801D3C8(arg0, 7, 0);
    sub_0801D400(arg0, 7, 0);
    M2C_FIELD(arg0, s32 *, 0x1E4) = 6;
    M2C_FIELD(arg0, s32 *, 0x268) = 0x1E;
}
