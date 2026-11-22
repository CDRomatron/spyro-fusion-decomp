extern void sub_08000278(u8 *, s32);

static inline void VCallSub(u8 *s) {
    u8 *vt = *(u8 **)s;
    sub_08000278(s + *(s16 *)(vt + 0x18), *(s32 *)(vt + 0x1C));
}

void sub_080155D4(u8 *o) {
    u8 *p;
    if (*(u8 *)(o + 0x68) != 0) {
        if (*(s32 *)(o + 0x44) != -0x23) {
            VCallSub(*(u8 **)(o + 0x18));
            VCallSub(*(u8 **)(o + 0x1C));
            VCallSub(*(u8 **)(o + 0x28));
        }
        if (*(u8 *)(o + 0x58) != 0) {
            p = *(u8 **)(o + 0x30);
            if (p != NULL) {
                VCallSub(p);
                VCallSub(*(u8 **)(o + 0x34));
            }
            VCallSub(*(u8 **)(o + 0x38));
            VCallSub(*(u8 **)(o + 0x2C));
        }
        p = *(u8 **)(o + 0x40);
        if (p != NULL) {
            VCallSub(p);
        }
        p = *(u8 **)(o + 0x24);
        if (p != NULL) {
            VCallSub(p);
        }
        p = *(u8 **)(o + 0x20);
        if (p != NULL) {
            VCallSub(p);
        }
    }
}
