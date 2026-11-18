#ifndef M2C_DEFINES
#define M2C_DEFINES
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
s32 sub_08F93A28(s32, s32);
void sub_08F911D0(void *arg0)
{
  *((u8 *) (((s8 *) arg0) + 0x29)) = (u8) ((sub_08F93A28(0x0300231C, *((s32 *) (((s8 *) arg0) + 0x1C))) * 0x10) | (0xF & (*((u8 *) (((s8 *) arg0) + 0x29)))));
}

