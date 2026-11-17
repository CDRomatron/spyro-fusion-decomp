typedef struct { u32 w[3]; } Trip;
typedef struct { u32 w[4]; } Quad;

s32 sub_0802F31C(s32, void *, s32, s32);
s32 sub_0800CFB4(void *, s32);
s32 sub_0800DB0C(void *, void *);

void sub_0801D2B8(void *arg0, Quad *arg1) {
    Quad out;
    Quad in;
    s32 temp_r5;

    in = *arg1;
    sub_0800DB0C(&out, &in);
    temp_r5 = (s32)arg0 + 0x14;
    *(s32 *)((u8 *)arg0 + 0xA4) = sub_0802F31C(5, &out, temp_r5, 0);
    sub_0800CFB4(arg0, temp_r5);
}

Trip *sub_0801D330(void *arg0, Trip *arg1) {
    Trip *dst = (Trip *)((u8 *)arg0 + 0x248);
    *dst = *arg1;
    return dst + 1;
}

Trip *sub_0801D340(void *arg0, Trip *arg1) {
    Trip *dst = (Trip *)((u8 *)arg0 + 0x23C);
    *dst = *arg1;
    return dst + 1;
}

Trip *sub_0801D350(void *arg0, Trip *arg1) {
    Trip *dst = (Trip *)((u8 *)arg0 + 0x230);
    *dst = *arg1;
    return dst + 1;
}
