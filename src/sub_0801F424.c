/* identical to sub_0801F2C4 (matched), with its names changed by decompdecomp */
/* identical to sub_0801F164 (matched), with its names changed by decompdecomp */
u32 sub_08000278(void *, s32);
void sub_0800027C(void *, s32, s32);
s32 sub_0800D94C(void *);
s32 sub_0801CFA8(void *);
s32 sub_0801D008(void *);
s32 sub_0801D06C(void *);
u8 *sub_0801E6C8(void *);

#define CALL_E(s, off) (e = *(u8 **)(s), e += (off), sub_08000278((s) + *(s16 *)e, *(s32 *)(e + 4)))

static inline void VCall1(u8 *p, s32 a) {
    u8 *q = *(u8 **)(p + 0x30);
    sub_0800027C(p + *(s16 *)(q + 0x18), a, *(s32 *)(q + 0x1C));
}

void sub_0801F424(u8 *s) {
    u8 *e;

    if (**(u8 **)(s + 0x1C0) != 0) {
        CALL_E(s, 0x130);
    } else {
        if ((CALL_E(s, 0xC8) >> 5) & 1) {
            VCall1(*(u8 **)(s + 0x1C0), 1);
            if ((u8)sub_0801D008(s) != 0)
                CALL_E(s, 0x128);
        }
        if ((CALL_E(s, 0xC8) >> 4) & 1) {
            VCall1(*(u8 **)(s + 0x1C0), 0);
            if ((u8)sub_0801D06C(s) != 0)
                CALL_E(s, 0x128);
        }
        if ((sub_0801E6C8(s)[8] >> 1) & 1)
            CALL_E(s, 0x160);
        if ((u8)sub_0800D94C(s) == 0) {
            CALL_E(s, 0x180);
            CALL_E(s, 0x178);
        } else if ((sub_0801E6C8(s)[8] & 1) && (u8)sub_0801CFA8(s) != 0) {
            CALL_E(s, 0x180);
            CALL_E(s, 0x138);
        }
    }
}
