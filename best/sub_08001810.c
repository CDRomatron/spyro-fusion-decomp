u16 sub_08000248(s32 x);
s32 sub_0800025C(s32 x, u16 y);

void sub_0800185C(void *arg0, s32 arg1) {
    s32 t = *(s32 *)((u8 *)arg0 + 0x17C);
    *(s32 *)((u8 *)arg0 + 0x178) = arg1;
    *(s32 *)((u8 *)arg0 + 0x17C) = t;
}

void sub_08001834(void *arg0, u8 arg1) {
    if (arg1 != 0) {
        *(s32 *)((u8 *)arg0 + 0x1EC) = 0;
    }
    *(u8 *)((u8 *)arg0 + 0x1DC) = arg1;
}

void sub_08001810(void *arg0, u8 arg1) {
    if (arg1 != 0) {
        *(s32 *)((u8 *)arg0 + 0x1F0) = 0;
    }
    *(u8 *)((u8 *)arg0 + 0x1DD) = arg1;
}

void sub_080017B4(void *arg0, s32 arg1) {
    s32 a = *(s32 *)((u8 *)arg0 + 0x1E0);
    s32 b = *(s32 *)((u8 *)arg0 + 0x1E4);
    s32 s;
    s = (sub_0800025C(0x10000, sub_08000248((a * a) + (b * b))) * arg1) >> 8;
    *(s32 *)((u8 *)arg0 + 0x1E0) = (*(s32 *)((u8 *)arg0 + 0x1E0) * s) >> 8;
    *(s32 *)((u8 *)arg0 + 0x1E4) = (*(s32 *)((u8 *)arg0 + 0x1E4) * s) >> 8;
    *(s32 *)((u8 *)arg0 + 0x1F4) = arg1;
}
