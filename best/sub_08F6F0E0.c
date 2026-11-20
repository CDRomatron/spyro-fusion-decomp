extern u32 D_0200E560[];
extern u8 D_020000C8[];
extern s32 D_03002368[];

s32 sub_08F6F0E0(u32 a, s32 b) {
    u32 x = a;
    s32 y = b;
    s32 i = 0;
    s32 r1;
    s32 result;
    u8 mode;

loop:
    if (x == D_0200E560[i]) goto found;
    i++;
    if (i <= 15) goto loop;

    mode = D_020000C8[0x16];
    if (mode == 3) {
        r1 = 0;
        if (x <= 3) goto set1;
        goto check;
    }
    if (mode == 1) {
        result = 0;
        if (x <= 3) result = 1;
        goto done;
    }
    if (mode == 2) {
        r1 = 0;
        goto check;
    }
    result = 0;
    goto done;
check:
    if ((u32)(x - 12) <= 3) goto set1;
    goto ret_r1;
set1:
    r1 = 1;
ret_r1:
    result = r1;
    goto done;
found:
    result = *(s32 *)((u8 *)D_03002368 + 0x3C + y * 4) >> i & 1;
done:
    return result;
}
