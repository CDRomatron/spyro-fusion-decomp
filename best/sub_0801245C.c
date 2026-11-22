void sub_0801245C(u8 *o) {
    s32 v, v2;
    u8 *p;
    v = *(s32 *)(o + 0x18);
    if (v == 0) goto part2;
    if (v > 0x37) {
        *(s32 *)(o + 0x18) = 0;
        goto part2;
    }
    switch (v) { default: break; }
part2:
    v2 = *(s32 *)(o + 4);
    p = o + 0x20;
    if (v2 > 0x18) goto done;
    switch (v2) { default: break; }
done:
    *p = 0;
}
