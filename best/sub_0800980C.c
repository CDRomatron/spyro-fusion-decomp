void sub_0802FC68(void *);
void sub_08000278(void *, s32);
void sub_0803BC14(s32 *, s32 *, s32);

void sub_080097F0(s32 *dst, u8 *arg1, s32 arg2) {
    s32 *base = *(s32 **)(*(u8 **)(arg1 + 0x280) + 0x14);
    s32 *src = base + arg2 * 3;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

void sub_0800980C(u8 *arg0) {
    s32 i;
    if (*(arg0 + 0x284) != 0) {
        sub_0802FC68(arg0);
    }
    for (i = 0; i < *(s32 *)(*(u8 **)(arg0 + 0x280) + 8); i++) {
        u8 *obj = *(u8 **)(arg0 + 0x1DC + i * 4);
        if (obj[0x10] != 0) {
            s32 *ent = *(s32 **)obj;
            sub_08000278(obj + *(s16 *)((u8 *)ent + 0x18), *(s32 *)((u8 *)ent + 0x1C));
        }
    }
}

void sub_080097C8(s32 *dst, u8 *arg1) {
    s32 *base = *(s32 **)(*(u8 **)(arg1 + 0x280) + 0x14);
    s32 *src = base + *(s32 *)(arg1 + 0x290) * 3;
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

void sub_08009778(u8 *arg0, s32 arg1) {
    s32 buf[3];
    s32 *base;
    *(s32 *)(arg0 + 0x290) = arg1;
    base = *(s32 **)(*(u8 **)(arg0 + 0x280) + 0x14);
    buf[0] = base[arg1 * 3 + 0];
    buf[1] = base[arg1 * 3 + 1];
    buf[2] = base[arg1 * 3 + 2];
    sub_0803BC14(buf, buf, 12);
    *(s32 *)(arg0 + 0x27C) = buf[0];
    *(s32 *)(arg0 + 0x298) = 0;
}
