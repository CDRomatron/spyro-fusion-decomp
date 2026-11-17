void sub_08001C04(u8 *arg0, s32 *arg1) {
    s32 v;
    s32 idx;
    s32 mode;
    s32 off;
    u8 *p;

    if (arg1[0] == 2) {
        idx = arg1[2];
        mode = arg1[1];
        switch (mode) {
        case 0:
            off = idx << 2;
            p = arg0;
            p += 0x60;
            p += off;
            v = *(s32 *)p - 1;
            if (v < 0) {
                v = 0;
            }
            *(s32 *)p = v;
            *(s32 *)(arg0 + 0x4C) += 1;
            break;
        case 1:
            off = idx << 2;
            p = arg0;
            p += 0x70;
            p += off;
            v = *(s32 *)p + 1;
            if (v > 5) {
                v = 5;
            }
            *(s32 *)p = v;
            break;
        }
    }
}
