extern void *sub_08036DAC(s32);
extern s32 sub_0801926C(void *, u16, u16);

void sub_08009A94(u8 *o, u8 *arg1) {
    s32 *p;
    s32 *src;
    s32 *dst;
    s32 n;
    s32 base;
    s32 k;
    s32 *d;
    s32 *s0;

    sub_0801926C(o, *(u16 *)arg1, *(u16 *)(arg1 + 2));
    base = (s32)(arg1 + ((*(u16 *)arg1) * 4 + 4));
    s0 = (s32 *)(arg1 + 4);
    d = sub_08036DAC(*(s32 *)(o + 4) * 4);
    *(void **)o = d;
    n = *(s32 *)(o + 4);
    if (n > 0) {
        src = s0;
        dst = d;
        k = n;
        if (((0 - k) & 3) != 0) {
            if (((0 - k) & 3) < 3) {
                if (((0 - k) & 3) < 2) {
                    *dst = base + *(s32 *)(arg1 + 4) * 2;
                    dst++;
                    src++;
                    k--;
                }
                *dst = base + *src * 2;
                src++;
                dst++;
                k--;
            }
            *dst = base + *src * 2;
            src++;
            dst++;
            k--;
            if (k != 0) {
                goto loop;
            }
        } else {
            do {
loop:
                dst[0] = base + src[0] * 2;
                dst[1] = base + src[1] * 2;
                dst[2] = base + src[2] * 2;
                dst[3] = base + src[3] * 2;
                src += 4;
                dst += 4;
                k -= 4;
            } while (k != 0);
        }
    }
}
