/* identical to sub_08F70F90 (matched), with its names changed by decompdecomp */
s32 sub_08F9338C(void *);
void mpSelectMenuButton(void *, s32);
s32 sub_08F9352C(s32);
void sub_08F932C0(void *o) {
    s32 i = sub_08F9338C(o) - 1;
    u8 *q;
    goto test;
loop:
    i = i - 1;
test:
    if (i == sub_08F9338C(o)) return;
    if (i < 0) {
        q = *(u8 * volatile *)((u8 *)o + 0x20);
        i += *(s32 *)(q + 0xC);
    }
    q = *(u8 * volatile *)((u8 *)o + 0x20);
    {
        s32 *arr = *(s32 **)(q + 4);
        if ((sub_08F9352C(arr[i]) << 0x18) != 0) {
            mpSelectMenuButton(o, i);
            return;
        }
    }
    goto loop;
}
