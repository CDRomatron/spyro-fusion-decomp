void sub_08000278(void *arg0, s32 arg1);
void func_0802FB48(void *arg0);
void func_0802FC68(void *arg0);
void sub_08028E1C(void);
extern u8 D_02001340[];

void sub_08002230(u8 *arg0) {
    u8 *temp_r2;
    u8 *temp_r1;
    temp_r2 = *(u8 **)(arg0 + 0x1F8);
    if (temp_r2 != NULL && arg0[0x1F0] != 0) {
        temp_r1 = *(u8 **)temp_r2;
        sub_08000278(temp_r2 + *(s16 *)(temp_r1 + 0x18), *(s32 *)(temp_r1 + 0x1C));
    }
    func_0802FC68(arg0);
}

void sub_08002264(u8 *arg0) {
    u8 *temp_r2;
    u8 *temp_r1;
    s32 mask = 0x11;
    arg0[0x1F0] = 0;
    temp_r2 = *(u8 **)(arg0 + 0x1F8);
    if (temp_r2 != NULL) {
        temp_r1 = *(u8 **)temp_r2;
        sub_08000278(temp_r2 + *(s16 *)(temp_r1 + 0x10), *(s32 *)(temp_r1 + 0x14));
    }
    func_0802FB48(arg0);
    arg0[0x15C] &= -mask;
}

void *sub_08002490(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    sub_08028E1C();
    *(void **)arg0 = D_02001340;
    *(s32 *)((u8 *)arg0 + 0x40) = 0xC8;
    *(s32 *)((u8 *)arg0 + 0x44) = arg2;
    *(s32 *)((u8 *)arg0 + 0x48) = arg3;
    *(s32 *)((u8 *)arg0 + 0x4C) = 0;
    return arg0;
}

void sub_08001F00(s32 *arg0) {
    s32 *p;
    s32 count;
    s32 rem;
    s32 n;
    s32 zero = 0;

    n = arg0[0];
    if (n < 0) {
        n += 0x1F;
    }
    n >>= 5;
    count = n + 1;
    if (count > 0) {
        p = (s32 *)arg0[1];
        rem = (0 - count) & 3;
        if (rem != 0) {
            if (rem < 3) {
                if (rem < 2) {
                    *p++ = zero;
                    count = n;
                }
                *p++ = zero;
                count--;
            }
            *p++ = zero;
            count--;
            if (count == 0) {
                return;
            }
        }
        do {
            p[0] = zero;
            p[1] = zero;
            p[2] = zero;
            p[3] = zero;
            p += 4;
            count -= 4;
        } while (count != 0);
    }
}
