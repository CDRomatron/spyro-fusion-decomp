typedef struct { u32 a, b; } Pair50CC;
#define L1(x) do { x } while (0);
#define L4(x) L1(L1(L1(L1(x))))
#define L8(x) L4(L4(x))
void sub_08FB50CC(s32 f, u32 *src, u32 *dst) {
    u32 mask = 0x1F;
    s32 n = 0x200;
    Pair50CC p, q, r;
    u32 t;
    do {
        r.b = *src++;
        p.a = mask & (r.b >> 26);
        p.b = mask & (r.b >> 21);
        q.a = mask & (r.b >> 16);
        q.b = mask & (r.b >> 10);
        r.a = mask & (r.b >> 5);
        r.b = mask & r.b;
        L8(L8(t = p.a * f; p.a -= t >> 6;))
        L8(L8(t = p.b * f; p.b -= t >> 6;))
        L8(t = q.a * f; q.a -= t >> 6;)
        L8(t = q.b * f; q.b -= t >> 6;)
        L1(t = r.a * f; r.a -= t >> 6;)
        L1(t = r.b * f; r.b -= t >> 6;)
        r.b |= r.a << 5;
        r.b |= q.b << 10;
        r.b |= q.a << 16;
        r.b |= p.b << 21;
        r.b |= p.a << 26;
        *dst++ = r.b;
        n -= 2;
    } while (n != 0);
}
