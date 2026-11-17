s32 sub_08001C50(u8 *arg0, s32 arg1) {
    s32 *p = (s32 *)(arg0 + 0x70);
    return p[arg1];
}

void sub_08001C5C(u8 *arg0, s32 arg1, s32 arg2) {
    s32 *p = (s32 *)(arg0 + 0x70);
    p[arg1] = arg2;
}

s32 sub_08001C6C(u8 *arg0) {
    s32 cnt = 0;
    s32 idx = -1;
    s32 i = 0;

    if (cnt < *(s32 *)(arg0 + 0x44)) {
        do {
            s32 *t = (s32 *)(arg0 + 0x60 + (i * 4));
            if (*t > 0 && sub_08001C50(arg0, i) != 0) {
                cnt += 1;
                idx = i;
            }
            i += 1;
        } while (i < *(s32 *)(arg0 + 0x44));
    }
    if (cnt > 1) {
        return -1;
    }
    return idx;
}

void sub_08001C04(u8 *arg0, s32 *arg1) {
    s32 v;
    s32 idx;
    s32 mode;
    u8 *base;
    s32 *t;

    if (arg1[0] == 2) {
        idx = arg1[2];
        mode = arg1[1];
        switch (mode) {
        case 0:
            base = arg0 + 0x60;
            t = (s32 *)(base + (idx * 4));
            v = *t - 1;
            if (v < 0) {
                v = 0;
            }
            *t = v;
            *(s32 *)(arg0 + 0x4C) += 1;
            break;
        case 1:
            base = arg0 + 0x70;
            t = (s32 *)(base + (idx * 4));
            v = *t + 1;
            if (v > 5) {
                v = 5;
            }
            *t = v;
            break;
        }
    }
}
