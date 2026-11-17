void sub_08008E38(u8 *o, s32 *m) {
    u8 z;
    if (m[0] == 11) {
        switch (m[1] - 1) {
        case 0:
            o[4] = 0; o[5] = 0; o[6] = 0; o[7] = 0; o[8] = 0; o[9] = 0; o[10] = 0;
            break;
        case 1:
            o[4] = 1;
            break;
        case 2:
        case 3:
            o[6] = 1;
            break;
        case 4:
            o[7] = 1;
            break;
        case 5:
            z = 0;
            o[8] = 1; o[9] = z; o[10] = z;
            break;
        case 6:
            z = 0;
            o[9] = 1; o[8] = z; o[10] = z;
            break;
        case 7:
            z = 0;
            o[10] = 1; o[9] = z; o[8] = z;
            break;
        }
    }
}
