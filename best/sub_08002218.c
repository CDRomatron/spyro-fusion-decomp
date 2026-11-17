void sub_080020A0(void *arg0, u8 arg1) {
    u8 *p1;
    u8 *p2;
    u8 a;
    u8 b;
    u32 tmp;
    u32 var_r0;
    u8 t;

    if (arg1 != 0) {
        p1 = (u8 *)(*(u32 *)arg0 + *(u32 *)((u8 *)arg0 + 8));
        a = *p1;
        b = *((u8 *)arg0 + 0xC);
        a |= b;
        *p1 = a;
    } else {
        p2 = (u8 *)(*(u32 *)arg0 + *(u32 *)((u8 *)arg0 + 8));
        t = *((u8 *)arg0 + 0xC);
        a = *p2;
        a &= ~t;
        *p2 = a;
    }
    t = *((u8 *)arg0 + 0xC);
    tmp = t << 0x18;
    if (t == 1) {
        *(s32 *)((u8 *)arg0 + 8) = *(s32 *)((u8 *)arg0 + 8) + 1;
        var_r0 = 0x80;
    } else {
        var_r0 = tmp >> 0x19;
    }
    *((u8 *)arg0 + 0xC) = (u8)var_r0;
}

s32 sub_08002218(void *arg0) {
    s32 *p;
    s32 r1;

    p = (s32 *)((u8 *)arg0 + 0x1A0);
    r1 = 0;
    if (p[1] == 0x18) {
        r1 = 1;
    }
    return r1;
}

void sub_08002048(void *arg0, s32 arg1, s32 arg2) {
    u32 mask;
    s32 tmp;

    for (mask = 1 << (arg2 - 1); mask != 0; mask >>= 1) {
        tmp = arg1 & mask;
        if ((s32)((0 - tmp) | tmp) < 0) {
            *((u8 *)(*(u32 *)arg0 + *(u32 *)((u8 *)arg0 + 8))) |= *((u8 *)arg0 + 0xC);
        } else {
            *((u8 *)(*(u32 *)arg0 + *(u32 *)((u8 *)arg0 + 8))) &= ~*((u8 *)arg0 + 0xC);
        }
        {
            u8 t = *((u8 *)arg0 + 0xC);
            u32 tm = t << 0x18;
            if (t == 1) {
                *(s32 *)((u8 *)arg0 + 8) = *(s32 *)((u8 *)arg0 + 8) + 1;
                *((u8 *)arg0 + 0xC) = 0x80;
            } else {
                *((u8 *)arg0 + 0xC) = (u8)(tm >> 0x19);
            }
        }
    }
}
