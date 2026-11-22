typedef void (*Fn197D4)(void *, s32);
void sub_080197D4(u8 *o) {
    s32 d;
    u8 *vt;
    d = *(s32 *)(o + 0x28) - *(s32 *)(o + 0x2C);
    if (d < 0)
        d += *(s32 *)(*(u8 **)(o + 0x1C) + 0xC);
    vt = *(u8 **)o;
    (*(Fn197D4 *)(vt + 0x3C))(o + *(s16 *)(vt + 0x38), d);
}
