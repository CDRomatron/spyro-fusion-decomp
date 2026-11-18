typedef void (*fn_t)(void);
extern u32 D_03000640;

void sub_08F6D3EC(void) { ((fn_t)0x03000160)(); }

void sub_08F6D3FC(u32 s) { D_03000640 = s; }

u32 sub_08F6D402(void)
{
    D_03000640 = D_03000640 * 0x41C64E6D + 0x3039;
    return D_03000640 >> 17;
}

void sub_08F6D41C(void) { ((fn_t)0x03000570)(); }
