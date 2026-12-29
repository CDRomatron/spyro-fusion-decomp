extern u8 D_0201041C[];
extern void *allocateMpObject(s32);
extern void sub_08F6F660(void *p, s32 a, s32 zero, s32 b, void *data);

void sub_08F74C2C(s32 unused, s32 a, s32 b)
{
    sub_08F6F660(allocateMpObject(0x68), a, 0, b, D_0201041C);
}
