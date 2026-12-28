/* identical to sub_08F74184 (matched), with its names changed by decompdecomp */
s32 sub_08F963E4(u8 *arg0) {
    s32 idx = *(s32 *)(arg0 + 0xC);
    void **p = *(void **)(arg0 + 8);
    void *a0 = p[0];
    u8 *a4 = (u8 *)p[1];
    s32 r = *(s32 *)((u8 *)a0 + 4) + (*(u16 *)(a4 + idx * 2) * 0x18);
    return *(s32 *)((u8 *)r + 4);
}
