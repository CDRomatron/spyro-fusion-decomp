extern void sub_08000240(s32, s32, s32);
void sub_0802ED7C(u8 *o) {
    s32 i = 0;
    u8 *p;
    if (i >= *(s32 *)(o + 0x618)) return;
    p = o + 0x18;
loop:
    sub_08000240(*(s32 *)(p + 4), *(s32 *)p, *(s32 *)(p + 8));
    p += 0xC;
    i++;
    if (i < *(s32 *)(o + 0x618)) goto loop;
}
