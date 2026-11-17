void sub_08002B34(void *);
void _08035840(void *, s32);
void _0802B0DC(s32, s32, s32);
void sub_080094BC(void *, s32);
s32 sub_080099A8(s32);
void sub_08002D8C(void *, s32);
s32 sub_080099B4(s32);

void sub_08002C40(s32 *arg0, s32 arg1) {
    *arg0 = 0x02001378;
    sub_08002B34(arg0);
    _08035840(arg0, arg1);
}

void sub_080028E8(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x210) = 0xA;
    *(s32 *)(arg0 + 0x214) = arg1 - 7;
    if (*(u8 *)(arg0 + 0x1EC) != 0) {
        _0802B0DC(*(s32 *)(arg0 + 0x1C0), 0x082E6684, 0);
    }
}

void sub_080030CC(u8 *arg0) {
    s32 i;
    s32 *cnt = (s32 *)(arg0 + 0x2AC);
    if (*cnt > 0) {
        *cnt = *cnt - 1;
    }
    for (i = 0; i < *(s32 *)(*(u8 **)(arg0 + 0x280) + 8); i++) {
        if (*cnt > 0 || (sub_080099A8(*(s32 *)(arg0 + 0x1DC + i * 4)) << 24) != 0) {
            sub_080094BC(arg0, i);
        }
    }
}

void sub_08003188(u8 *arg0) {
    s32 r6 = 1;
    s32 i;
    for (i = 6; i <= 0xB; i++) {
        if ((sub_080099B4(*(s32 *)(arg0 + 0x1DC + i * 4)) << 24) == 0) {
            r6 = 0;
            break;
        }
    }
    if (r6 != 0) {
        sub_08002D8C(arg0, 3);
    }
}
