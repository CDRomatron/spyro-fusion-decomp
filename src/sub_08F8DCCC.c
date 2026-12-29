/* identical to sub_08031C4C (matched), with its names changed by decompdecomp */
extern void setInterpPosition(void *, s32 *);
extern void sub_08000344(void *, s32, s32, s32);

void sub_08F8DCCC(void) {
    u16 old;
    *(vu16 *)0x04000208 = 0;
    old = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(volatile s16 *)0x04000200 &= ~0x2000;
    *(vu16 *)0x04000208 = old;
}

void sub_080302E8(u8 *o) {
    *(s32 *)(o + 0x1C4) = 0;
    *(s32 *)(*(u8 **)(o + 0x1C0) + 0x18) = *(s32 *)(o + 0x1D0);
}

void setObjectInterpPos(u8 *o, s32 *v, u8 neg) {
    if (neg)
        sub_08000344(*(void **)(o + 0x1BC), -v[0], v[1], -v[2]);
    else
        setInterpPosition(*(void **)(o + 0x1BC), v);
}

void sub_0803027C(u8 *o, s32 *v, u8 neg) {
    if (neg)
        sub_08000344(*(u8 **)(o + 0x1BC) + 0x18, -v[0], v[1], -v[2]);
    else
        setInterpPosition(*(u8 **)(o + 0x1BC) + 0x18, v);
}
