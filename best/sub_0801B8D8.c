extern void sub_0801B740(u8 *, s32, u32);

s32 sub_0801B8D8(u8 *o, u32 key) {
    s32 r = -1;
    s32 cnt = *(s32 *)(o + 0x100);
    s32 idx = 0;
    s32 child;
    u8 *slot;
    u32 off;
    if (idx < cnt) {
        do {
            off = idx << 4;
            if (key == *(u32 *)(o + off)) {
                r = *(s32 *)(o + off + 4);
                break;
            }
            if (key < *(u32 *)(o + off)) {
                slot = o + 8 + off;
            } else {
                slot = o + 0xC + off;
            }
            child = *(s32 *)slot;
            if (child == 0) {
                *(s32 *)slot = cnt;
                break;
            }
            idx = child;
        } while (idx < cnt);
    }
    if (r == -1) {
        if (*(s32 *)(o + 0x100) <= 0xF) {
            s32 *fl = (s32 *)(o + 0x104);
            s32 fc = fl[2];
            if (fc > 0) {
                fc = fc - 1;
                fl[2] = fc;
                r = ((s32 *)fl[0])[fc];
            } else {
                r = 0;
            }
            off = *(s32 *)(o + 0x100) << 4;
            *(u32 *)(o + off) = key;
            *(s32 *)(o + off + 4) = r;
            *(s32 *)(o + off + 8) = 0;
            *(s32 *)(o + off + 0xC) = 0;
            *(s32 *)(o + 0x100) += 1;
            sub_0801B740(o, r, key);
        } else {
            r = 0;
        }
    }
    return r;
}
