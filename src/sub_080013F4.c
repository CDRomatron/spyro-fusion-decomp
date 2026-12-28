void sub_08001684(u8 *);
void _call_via_r1(void *, void *);
void sub_0802FB48(u8 *);

void sub_080013F4(u8 *o) {
    s32 v;
    s32 v2;
    s32 *p1;
    s32 *p2;
    s32 *q;
    s32 off;
    s32 a, b;

    if (*(s32 *)(o + 0x1F4) != *(s32 *)(o + 0x1F8) && *(u8 *)(o + 0x1DE) == 0) {
        v = *(s32 *)(o + 0x1E4);
        if (v < 0) *(s32 *)(o + 0x1E4) = v + (s32)0xFFFFFED4;
        v2 = *(s32 *)(o + 0x1E4);
        if (v2 > 0) *(s32 *)(o + 0x1E4) = v2 + 0x12C;
    }
    if (*(u8 *)(o + 0x1DD) != 0 || *(u8 *)(o + 0x1DE) != 0) {
        p1 = (s32 *)(o + 0x1F0);
        v = 0;
        goto store1;
    }
    p1 = (s32 *)(o + 0x1F0);
    v = *p1;
    if (v > 0x63) goto skip1;
    v++;
store1:
    *p1 = v;
skip1:

    if (*(u8 *)(o + 0x1DC) != 0 || *(u8 *)(o + 0x1DE) != 0) {
        p2 = (s32 *)(o + 0x1EC);
        v2 = 0;
        goto store2;
    }
    p2 = (s32 *)(o + 0x1EC);
    v2 = *p2;
    if (v2 > 0x63) goto skip2;
    v2++;
store2:
    *p2 = v2;
skip2:

    if (*(s32 *)(o + 0x1EC) > 2) sub_08001684(o);

    if (*(u8 *)(o + 0x1DE) == 0) {
        q = (s32 *)(o + 0x178);
        off = 0x1E0;
        a = *q;
        a += *(s32 *)(o + off);
        b = *(s32 *)((u8 *)q + 4);
        b += *(s32 *)(o + off + 4);
        *q = a;
        *(s32 *)(o + 0x17C) = b;
    }
    {
        u8 *vt = *(u8 **)(o + 0x1FC);
        u8 *w = *(u8 **)vt;
        _call_via_r1(vt + *(s16 *)(w + 0x10), *(void **)(w + 0x14));
    }
    sub_0802FB48(o);
}
