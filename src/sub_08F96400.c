/* identical to sub_08F741A0 (matched), with its names changed by decompdecomp */
s32 sub_08F96400(u8 *arg0) {
    s32 idx = *(s32 *)(arg0 + 0xC);
    void **p = *(void **)(arg0 + 8);
    void *a0 = p[0];
    u8 *a4 = (u8 *)p[1];
    return *(s32 *)((u8 *)a0 + 4) + (*(u16 *)(a4 + idx * 2) * 0x18);
}

s32 sub_08F74184(u8 *arg0) {
    s32 idx = *(s32 *)(arg0 + 0xC);
    void **p = *(void **)(arg0 + 8);
    void *a0 = p[0];
    u8 *a4 = (u8 *)p[1];
    return *(s32 *)((u8 *)(*(s32 *)((u8 *)a0 + 4) + *(u16 *)(a4 + idx * 2) * 0x18) + 4);
}

void sub_08F741BC(u8 *o) { *o = 0; }

s32 sub_08F7417C(s32 a, s32 b) { return b + 0xC; }
