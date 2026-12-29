s32 sub_08F7105C(void *);
void selectMpMenuButton(void *, s32);
s32 sub_08F711FC(s32);
void sub_08F70F90(void *o) {
    s32 i = sub_08F7105C(o) - 1;
    u8 *q;
    goto test;
loop:
    i = i - 1;
test:
    if (i == sub_08F7105C(o)) return;
    if (i < 0) {
        q = *(u8 * volatile *)((u8 *)o + 0x20);
        i += *(s32 *)(q + 0xC);
    }
    q = *(u8 * volatile *)((u8 *)o + 0x20);
    {
        s32 *arr = *(s32 **)(q + 4);
        if ((sub_08F711FC(arr[i]) << 0x18) != 0) {
            selectMpMenuButton(o, i);
            return;
        }
    }
    goto loop;
}
