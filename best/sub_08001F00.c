void sub_08000278(void *arg0, s32 arg1);
void func_0802FB48(void *arg0);

void sub_08002264(u8 *arg0) {
    u8 *temp_r2;
    u8 *temp_r1;
    u8 *flag;
    u8 flags;
    s32 mask = 0x11;
    arg0[0x1F0] = 0;
    temp_r2 = *(u8 **)(arg0 + 0x1F8);
    if (temp_r2 != NULL) {
        temp_r1 = *(u8 **)temp_r2;
        sub_08000278(temp_r2 + *(s16 *)(temp_r1 + 0x10), *(s32 *)(temp_r1 + 0x14));
    }
    func_0802FB48(arg0);
    flag = arg0 + 0x15C;
    flags = *flag;
    *flag = flags & -mask;
}

void sub_08001F00(s32 *arg0) {
    s32 *p;
    s32 count;
    s32 rem;
    s32 n;
    s32 x;
    s32 zero;
    s32 tmp;

    x = arg0[0];
    if (x < 0) {
        x += 0x1F;
    }
    n = x >> 5;
    tmp = n + 1;
    if (tmp > 0) {
        zero = 0;
        p = (s32 *)arg0[1];
        count = tmp;
        rem = (-count) & 3;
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
