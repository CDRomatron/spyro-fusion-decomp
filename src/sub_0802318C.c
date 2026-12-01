void sub_0800027C(void *, void *, s32);
typedef struct { s32 a, b, c; } C3;
static inline s32 Sign(s32 z) { s32 n = -z; n |= z; return (u32)n >> 31; }
static inline s32 SignXor(u8 *a, u8 *b) {
    s32 x = *(s32 *)(a + 0x10), y = *(s32 *)(b + 0x10);
    return Sign(x ^ y);
}
static inline s32 SignAnd(u8 *a, u8 *b) {
    s32 x = *(s32 *)(a + 0x10), y = *(s32 *)(b + 0x10);
    return Sign(x & y);
}

s32 sub_0802318C(u8 *arg0, u8 *arg1) {
    u8 buf[0x14];
    u8 *p, *slot;
    s32 r6, t, v, w;

    r6 = 0;
    *(C3 *)buf = *(C3 *)arg1;
    p = buf + 0xC;
    *(u32 *)(buf + 8) = (u32)p;
    *(u32 *)p = (u32)(arg0 + 0x10);
    *(u32 *)(p + 4) = *(u32 *)(arg1 + 8);
    *(u32 *)(arg0 + 0x10) = 0xDEADBEEF;
    if (*(s32 *)buf == 5) {
        u8 *q1 = *(u8 **)arg0;
        sub_0800027C(arg0 + *(s16 *)(q1 + 0x28), buf, *(s32 *)(q1 + 0x2C));
    } else {
        u8 *q2;
        slot = *(u8 **)(arg0 + 0x1C);
        q2 = *(u8 **)slot;
        sub_0800027C(slot + *(s16 *)(q2 + 0x28), buf, *(s32 *)(q2 + 0x2C));
    }
    switch (*(s32 *)(arg1 + 0xC)) {
    case 0:
        t = 0;
        if (*(s32 *)(arg0 + 0x10) > *(s32 *)(arg1 + 0x10)) t = 1;
        r6 = t;
        break;
    case 1:
        t = 0;
        v = *(s32 *)(arg0 + 0x10);
        w = *(s32 *)(arg1 + 0x10);
        if (v >= w) goto set_r6;
        goto set_t1;
    case 2:
        t = 0;
        v = *(s32 *)(arg0 + 0x10);
        w = *(s32 *)(arg1 + 0x10);
        if (v != w) goto set_r6;
set_t1:
        t = 1;
set_r6:
        r6 = t;
        break;
    case 3:
        r6 = SignXor(arg0, arg1);
        break;
    case 4:
        r6 = SignAnd(arg0, arg1);
        break;
    default:
        break;
    }
    *(u8 *)(*(u8 **)(arg0 + 0x14) + 8) = (u8)r6;
    return r6;
}
