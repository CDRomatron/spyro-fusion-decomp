typedef struct {
    u8 pad00[0x5C];
    s32 *src;
    u8 pad60[0x14];
    s32 slots[32];
    s32 fF4;
    s32 fF8;
    s32 padFC;
    s32 f100;
    s32 f104;
} Obj;
void sub_08008590(Obj *arg0) {
    s32 i, cnt, rem, k, n, next;
    s32 *d, *s;
    u8 *base;
    n = arg0->f104 - 1;
    base = (u8 *)arg0 + 0x74;
    for (i = 0; i < n; i++) {
        if (arg0->f100 > 0) {
            next = i + 1;
            s = (s32 *)(base + next * 4);
            d = (s32 *)(base + i * 4);
            cnt = arg0->f100;
            rem = (0 - cnt) & 3;
            if (rem != 0) {
                if (rem < 3) {
                    if (rem < 2) { *d = *s; d += 3; s += 3; cnt--; }
                    *d = *s; d += 3; s += 3; cnt--;
                }
                *d = *s; d += 3; s += 3; cnt--;
                if (cnt == 0) continue;
            }
            do {
                *d = *s; *(d+3) = *(s+3); *(d+6) = *(s+6); *(d+9) = *(s+9);
                d += 12; s += 12; cnt -= 4;
            } while (cnt != 0);
        }
    }
    arg0->fF4++;
    cnt = arg0->f100;
    if (cnt > 0) {
        n = arg0->f104;
        s = arg0->src + (arg0->fF4 + n - 1) * arg0->fF8 * 4;
        d = (s32 *)((u8 *)arg0 + 0x74 + (n - 1) * 4);
        k = 0;
        rem = cnt & 3;
        switch (rem) {
        default: *d = *s++; d += 3; k++;
        case 2: *d = *s++; d += 3; k++;
        case 1: *d = *s++; d += 3; k++;
        case 0:
            if (k < cnt) {
                do {
                    *d = *s++; *(d+3) = *s++; *(d+6) = *s++; *(d+9) = *s++;
                    d += 12; k += 4;
                } while (k < cnt);
            }
            break;
        }
    }
}
