static inline s32 Get(u8 *o, s32 i) { s32 *a = (s32 *)(o + 0x18); return a[i]; }
s32 sub_0800BC18(u8 *o) {
    s32 r = -1;
    s32 i = 0;
    if (*(s32 *)(o + 0x18) == 0) {
        r = 0;
        goto end;
    }
loop:
    i++;
    if (i > 5) goto end;
    {
        s32 off = i * 4;
        u8 *b = o + 0x18;
        if (*(s32 *)(b + off) != 0) goto loop;
    }
    r = i;
end:
    return r;
}
