void sub_0800DC88(void);
void sub_08020080(void) { sub_0800DC88(); }

u8 *sub_0801E6C8(void *arg0);
s32 sub_0801D3AC(void *arg0);
void sub_08000278(void *, s32);
void sub_0802FC68(void *arg0);

typedef struct { u8 pad[0x18]; s16 delta; s16 pad2; s32 fn; } VEnt2;
void sub_08020088(u8 *arg0) {
    if (sub_0801D3AC(arg0) > 1) {
        u8 *p = *(u8 **)(arg0 + 0x258);
        VEnt2 *e = (VEnt2 *)*(u8 **)p;
        sub_08000278(p + e->delta, e->fn);
    }
    sub_0802FC68(arg0);
}

void sub_08014F20(void);
s32 sub_08014B8C();
s32 sub_08014BA0();
void sub_0801FCF4(void *arg0);
void sub_08020024(u8 *arg0) {
    u8 *p = sub_0801E6C8(arg0);
    if (p[8] & 1) {
        sub_08014F20();
        if ((sub_08014B8C() << 0x18) != 0) {
            *(s32 *)(arg0 + 0x268) = *(s32 *)(arg0 + 0x268) + 1;
            sub_0801FCF4(arg0);
            return;
        }
        if (*(s32 *)(arg0 + 0x268) != 0) {
            sub_08014F20();
            if ((sub_08014BA0() << 0x18) != 0) {
                *(s32 *)(arg0 + 0x268) = *(s32 *)(arg0 + 0x268) + 1;
                sub_0801FCF4(arg0);
            }
        }
    }
}

s32 sub_0800D94C(u8 *arg0);
void sub_0801FC9C(u8 *arg0);
void sub_0801FFEC(u8 *arg0) {
    if ((sub_0801E6C8(arg0)[9] & 2) || (sub_0801E6C8(arg0)[9] & 1)) {
        if ((sub_0800D94C(arg0) << 0x18) == 0)
            sub_0801FC9C(arg0);
    }
}
