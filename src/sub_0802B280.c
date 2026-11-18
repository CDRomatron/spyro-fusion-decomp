s32 sub_0802B264(u8 *arg0) {
    s32 idx = *(s32 *)(arg0 + 0xC);
    void **p = *(void **)(arg0 + 8);
    void *a0 = p[0];
    u8 *a4 = (u8 *)p[1];
    return *(s32 *)((u8 *)(*(s32 *)((u8 *)a0 + 4) + *(u16 *)(a4 + idx * 2) * 0x2C) + 4);
}

s32 sub_0802B280(u8 *arg0) {
    s32 idx = *(s32 *)(arg0 + 0xC);
    void **p = *(void **)(arg0 + 8);
    void *a0 = p[0];
    u8 *a4 = (u8 *)p[1];
    return *(s32 *)((u8 *)a0 + 4) + (*(u16 *)(a4 + idx * 2) * 0x2C);
}

void sub_0802B298(u8 *o) { *o = 0; }
