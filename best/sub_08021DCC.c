void sub_08016154(void *a, void *b, void *c, void *d, s32 e);
void sub_080162D8(void *a, u32 b);
void sub_0801B470(void *a);

typedef struct { s32 x; s32 y; } Vec2s;

void sub_08021DCC(u8 *arg0) {
    u8 buf[0x3C];
    Vec2s a;
    Vec2s b;
    volatile Vec2s base;
    s32 k;

    base = *(volatile Vec2s *)0x0805E3D0;
    k = 0;
    do {
        a.x = base.x + (k << 5);
        a.y = base.y;
        if (*(s32 *)(arg0 + 0x38) == k) {
            b.x = 0;
            b.y = 0;
            b.x = a.x + 0x14;
            b.y = a.y - 0x14;
            sub_08016154(arg0 + 0x50, &b, (void *)0x02006F7C, (void *)0x02006F7C, 0);
            sub_080162D8(buf, 0x082E2038);
            sub_08016154(buf, &a, (void *)0x02006F7C, (void *)0x02006F7C, 0);
            *(u32 *)(buf + 0x30) = 0x020050B8;
        }
        sub_080162D8(buf, *(u32 *)(0x0805E3D8 + k * 4));
        sub_08016154(buf, &a, (void *)0x02006F7C, (void *)0x02006F7C, 0);
        *(u32 *)(buf + 0x30) = 0x020050B8;
        k++;
    } while (k <= 4);
    sub_0801B470(arg0);
}
