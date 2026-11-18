extern u8 D_020050B8[];
void sub_08036DB4(void *);

void sub_0802B308(u8 *o, s32 flags) {
    *(void **)(o + 0x30) = D_020050B8;
    if (flags & 1)
        sub_08036DB4(o);
}

s32 sub_0802B304(u8 *o) {
    return *(s32 *)(o + 0x8);
}

s32 sub_0802B2E0(u8 *o) {
    return *(s32 *)(o + 0x20);
}

s32 sub_0802B2DC(u8 *o) {
    return *(s32 *)(o + 0x24);
}
