typedef struct { u8 p[0x5C]; s32 *src; u8 q[0x14]; s32 slots[32]; s32 fF4; s32 fF8; s32 pad; s32 f100; s32 f104; } Obj;
void sub_08008590(Obj *o) {
    s32 i, j, k, cnt, n, rem;
    s32 off = 0x100;
    s32 *d, *s;
    for (i = 0, n = *(s32 *)((u8 *)o + off + 4) - 1; i < n; i++) {
        cnt = *(s32 *)((u8 *)o + off);
        if (cnt > 0) {
            s32 *base = (s32 *)((u8 *)o + 0x74);
            d = base + i;
            s = base + i + 1;
            rem = (-cnt) & 3;
            if (rem == 0) goto main1;
            if (rem >= 3) goto c3;
            if (rem >= 2) goto c2;
            *d = *s; d += 3; s += 3; cnt--;
        c2: *d = *s; d += 3; s += 3; cnt--;
        c3: *d = *s; d += 3; s += 3; cnt--;
            if (cnt == 0) continue;
        main1:
            do { *d = *s; *(d+3)=*(s+3); *(d+6)=*(s+6); *(d+9)=*(s+9); d+=12; s+=12; cnt-=4; } while (cnt != 0);
        }
    }
    o->fF4++;
    if (*(s32 *)((u8 *)o + off) > 0) {
        cnt = *(s32 *)((u8 *)o + off);
        n = *(s32 *)((u8 *)o + off + 4);
        d = (s32 *)((u8 *)o + 0x74) + n - 1;
        s = o->src + o->fF8 * (o->fF4 + n - 1);
        k = 0;
        rem = cnt & 3;
        if (cnt <= 0) goto check2;
        if (rem == 0) goto main2;
        if (rem <= 1) goto d1;
        if (rem <= 2) goto d2;
        *d = *s++; d += 3; k++;
        d2: *d = *s++; d += 3; k++;
        d1: *d = *s++; d += 3; k++;
        check2:
        if (k >= cnt) goto done;
        main2:
        do { *d = *s++; *(d+3)=*s++; *(d+6)=*s++; *(d+9)=*s++; d+=12; k+=4; } while (k < cnt);
    }
done:;
}
