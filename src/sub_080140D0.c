void _call_via_r1(void *, void *);

static inline void VCall(u8 *obj) {
    u8 *vt = *(u8 **)obj;
    _call_via_r1(obj + *(s16 *)(vt + 0x18), *(void **)(vt + 0x1C));
}

void sub_080140D0(u8 *o) {
    switch (*(s32 *)(o + 4)) {
    case 0:
        break;
    case 3: case 4: case 5: case 6: case 18: case 21: case 23:
        VCall(*(u8 **)(o + 0xC));
        break;
    case 1: case 9: case 10: case 11: case 17: case 19: case 20: case 24:
        VCall(*(u8 **)(o + 0x10));
        break;
    case 2: case 7: case 8: case 12: case 13: case 14: case 15: case 16: case 22:
        VCall(*(u8 **)(o + 0x10));
        VCall(*(u8 **)(o + 0xC));
        break;
    default:
        break;
    }
}
