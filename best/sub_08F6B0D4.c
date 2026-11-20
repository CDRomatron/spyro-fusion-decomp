extern u16 D_0200E204[];

u16 sub_08F6B0D4(u16 arg0, u8 *p, s32 len) {
    s32 n, rem, neg1;
    u16 crc;
    u32 t1, t2, t3;
    u16 *tbl;

    crc = arg0;
    n = len;
    n--;
    neg1 = -1;
    if (n == neg1) return crc;
    tbl = D_0200E204;
    rem = 3 & ~n;
    if (rem == 0) goto loop4;
    if (rem >= 3) goto step3;
    if (rem >= 2) goto step2;
    crc = tbl[(((u32)arg0 << 16) >> 24) ^ p[0]] ^ (crc << 8);
    p++;
    n--;
step2:
    crc = tbl[(crc >> 8) ^ p[0]] ^ (crc << 8);
    p++;
    n--;
step3:
    crc = tbl[(crc >> 8) ^ p[0]] ^ (crc << 8);
    p++;
    n--;
    if (n == neg1) return crc;
loop4:
    do {
        t1 = (tbl[(crc >> 8) ^ p[0]] ^ (crc << 8)) << 16;
        t2 = (tbl[(t1 >> 24) ^ p[1]] ^ (t1 >> 8)) << 16;
        t3 = (tbl[(t2 >> 24) ^ p[2]] ^ (t2 >> 8)) << 16;
        crc = tbl[(t3 >> 24) ^ p[3]] ^ (t3 >> 8);
        p += 4;
        n -= 4;
    } while (n != neg1);
    return crc;
}
