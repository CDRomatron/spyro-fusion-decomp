typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern M2C_UNK sub_0802B0DC(s32, s32, s32);

void sub_08022160(void *arg0) {
    sub_0802B0DC(M2C_FIELD(arg0, s32 *, 0x1C0), 0x082CE684, 0);
    M2C_FIELD(arg0, s32 *, 0x20C) = 3;
}
