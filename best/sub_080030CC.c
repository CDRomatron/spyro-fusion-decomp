void sub_08002B34(void *);
void sub_08035840(void *, s32);
void sub_0802B0DC(s32, s32, s32);
void sub_080094BC(void *, s32);
s32 sub_080099A8(s32);
void sub_08002D8C(void *, s32);
s32 sub_080099B4(s32);

void sub_08002C40(s32 *arg0, s32 arg1) {
    *arg0 = 0x02001378;
    sub_08002B34(arg0);
    sub_08035840(arg0, arg1);
}

void sub_080028E8(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x210) = 0xA;
    *(s32 *)(arg0 + 0x214) = arg1 - 7;
    if (*(u8 *)(arg0 + 0x1EC) != 0) {
        sub_0802B0DC(*(s32 *)(arg0 + 0x1C0), 0x082E6684, 0);
    }
}

void sub_080030CC(u8 *arg0) {
    s32 *cnt = (s32 *)(arg0 + 0x2AC);
    s32 i = 0;
    if (*cnt > 0) {
        *cnt = *cnt - 1;
    }
    goto cond;
body:
    if (*cnt > 0 || (sub_080099A8(*(s32 *)(arg0 + 0x1DC + i * 4)) << 24) != 0) {
        sub_080094BC(arg0, i);
    }
    i++;
cond:
    if (i < *(s32 *)(*(u8 **)(arg0 + 0x280) + 8)) {
        goto body;
    }
}

void sub_08003188(u8 *arg0) {
    s32 r6 = 1;
    s32 i = 6;
    goto cond;
body:
    if ((sub_080099B4(*(s32 *)(arg0 + 0x1DC + i * 4)) << 24) == 0) {
        r6 = 0;
        goto done;
    }
    i++;
cond:
    if (i <= 0xB) {
        goto body;
    }
done:
    if (r6 != 0) {
        sub_08002D8C(arg0, 3);
    }
}
