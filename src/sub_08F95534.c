s32 sub_08F954C0(u8 *);
s32 sub_08F954C8(u8 *);
s32 sub_08F954E8(u8 *, s32);
s32 sub_08F95534(u8 *o)
{
    s32 hits = 0;
    s32 r = -1;
    s32 i;
    s32 j;
    s32 t;
    switch (*(s32 *)(o + 0xA8)) {
    case 0:
    case 2:
    case 5:
        for (i = 0; i < sub_08F954C8(o); i++) {
            if (sub_08F954E8(o, i) > 0) {
                hits++;
                r = i;
            }
        }
        break;
    case 1:
        if (sub_08F954C0(o) <= 0x1C1F)
            return -1;
        r = 0;
        j = 1;
        t = hits;
        goto test1;
    loop1:
        if (sub_08F954E8(o, j) > sub_08F954E8(o, r))
            r = j;
        j++;
        t = hits;
    test1:
        hits = t;
        t = 0;
        if (j < sub_08F954C8(o))
            goto loop1;
        hits++;
        j = 0;
        goto test2;
    loop2:
        if (j != r && sub_08F954E8(o, j) == sub_08F954E8(o, r))
            hits++;
        j++;
    test2:
        if (j < sub_08F954C8(o))
            goto loop2;
        break;
    case 3:
    case 4:
        for (i = 0; i < sub_08F954C8(o); i++) {
            if (sub_08F954E8(o, i) > 9) {
                hits++;
                r = i;
            }
        }
        break;
    default:
        return -1;
    }
    if (hits != 1)
        return -1;
    return r;
}
