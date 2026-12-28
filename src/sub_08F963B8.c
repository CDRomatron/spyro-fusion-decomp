/* identical to sub_08F74158 (matched), with its names changed by decompdecomp */
s32 sub_08F963B8(u8 *arg0) {
    s32 idx = *(s32 *)(arg0 + 0xC);
    void **p = *(void **)(arg0 + 8);
    void *a0 = p[0];
    u8 *a4 = (u8 *)p[1];
    return *(s32 *)((u8 *)a0 + 4) + (*(u16 *)(a4 + idx * 2) * 0x18) + 8;
}

void sub_08F74154(u8 *a, s32 v) { *(s32 *)(a + 4) = v; }

s32 sub_08F74174(u8 *arg0) { return *(s32 *)(arg0 + 8) + 0xC; }

void sub_08F74134(u8 *a, u8 v) { a[0x28] = v; }
