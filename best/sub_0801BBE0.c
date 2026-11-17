s32 sub_0801B8D8(u8 *arg0);

void sub_0801BBE0(u8 *arg0, s32 arg1) {
    s32 idx = sub_0801B8D8(arg0);
    *(s32 *)(arg0 + 0x154 + idx * 4) = arg1;
}

s32 sub_0801BBF8(u8 *arg0, u32 arg1) {
    s32 i = 0;
    s32 child;
    s32 *slot;
    while (i < *(s32 *)(arg0 + 0x100)) {
        u32 key = *(u32 *)(arg0 + i * 16);
        if (arg1 == key) {
            return *(s32 *)(arg0 + i * 16 + 4);
        }
        if (arg1 < key) {
            slot = (s32 *)(arg0 + i * 16 + 8);
        } else {
            slot = (s32 *)(arg0 + i * 16 + 0xC);
        }
        child = *slot;
        if (child == 0) {
            *slot = *(s32 *)(arg0 + 0x100);
            return -1;
        }
        i = child;
    }
    return -1;
}

s32 sub_0801BBB4(u8 *arg0, s32 arg1) {
    s32 *p;
    s32 i = 0;
    s32 r = 0;
    if (*(s32 *)(arg0 + 0x154) != arg1) {
        p = (s32 *)(arg0 + 0x154);
        while (1) {
            p++;
            i++;
            if (i > 0xF) {
                break;
            }
            if (*p == arg1) {
                r = i;
                break;
            }
        }
    }
    return r;
}

s32 sub_0801BB78(u8 *arg0, s32 arg1) {
    s32 *p;
    s32 i = 0;
    s32 r = 0;
    if (*(s32 *)(arg0 + 0x154) != arg1) {
        p = (s32 *)(arg0 + 0x154);
        while (1) {
            p++;
            i++;
            if (i > 0xF) {
                break;
            }
            if (*p == arg1) {
                r = i;
                break;
            }
        }
    }
    *(s32 *)(arg0 + 0x154 + r * 4) = 0;
    return r;
}
