void _call_via_r1(void *fn, void *a);

void sub_0801C77C(u8 *o) {
    u8 *p;

    switch (*(s32 *)(o + 0x1E4)) {
    case 0: p = *(u8 **)o; p += 0xD8; break;
    case 1: p = *(u8 **)o; p += 0xE0; break;
    case 2: p = *(u8 **)o; p += 0xE8; break;
    case 3: p = *(u8 **)o; p += 0xF0; break;
    case 4: p = *(u8 **)o; p += 0xF8; break;
    case 5: p = *(u8 **)o; p += 0x100; break;
    case 6: p = *(u8 **)o; p += 0x108; break;
    case 7: p = *(u8 **)o; p += 0x110; break;
    case 8: p = *(u8 **)o; p += 0x118; break;
    case 9: p = *(u8 **)o; p += 0x120; break;
    default: return;
    }
    _call_via_r1(*(void **)(p + 4), o + *(s16 *)p);
}
