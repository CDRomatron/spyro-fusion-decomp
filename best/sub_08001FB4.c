extern void *sub_08036DAC(s32 size);
extern void sub_08001F00(void *o);

void *sub_08001FB4(void *arg0, s32 arg1)
{
    s32 var_r1 = arg1;
    *(s32 *)arg0 = var_r1;
    if (var_r1 < 0) {
        var_r1 += 0x1F;
    }
    *(void **)((u8 *)arg0 + 4) = sub_08036DAC(((var_r1 >> 5) + 1) * 4);
    sub_08001F00(arg0);
    return arg0;
}
