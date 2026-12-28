void sub_08F9368C(s32);
void sub_08F936F8(void *, s32);
extern u8 D_03000AA4[];
void sub_08F93144(u8 *o, s32 a) {
    *(s32 *)o = (s32)&D_03000AA4;
    sub_08F9368C(*(s32 *)(o + 0x20));
    sub_08F936F8(o, a);
}

s32 sub_08F8F276(s32, s32);
void sub_08F93300(void *, s32);
s32 sub_08F9338C(void *);
s32 sub_08F9352C(s32);
void sub_08F93280(void *o) {
    s32 i = sub_08F9338C(o) + 1;
    s32 *p;
    s32 *arr;
    goto test;
loop:
    i = i + 1;
test:
    if (i == sub_08F9338C(o)) return;
    p = *(s32 **)((u8 *)o + 0x20);
    i = sub_08F8F276(i, p[3]);
    arr = *(s32 **)((u8 *)p + 4);
    if ((sub_08F9352C(arr[i]) << 0x18) != 0) {
        sub_08F93300(o, i);
        return;
    }
    goto loop;
}

s32 sub_08F9764C(s32);
void sub_08F96A54(void *, s32, s32, s32);
extern u8 D_03000ADC[], D_0300228C[];
void *sub_08F933A4(void *o, u8 *src, s32 arg2) {
    sub_08F96A54(o, sub_08F9764C(*(s32 *)src), arg2, (s32)&D_0300228C);
    *(s32 *)o = (s32)&D_03000ADC;
    {
        u8 *p = (u8 *)o + 0x128;
        s32 zero = 0;
        *p = zero;
        *(u8 *)((u8 *)o + 0x129) = 1;
        *(s32 *)((u8 *)o + 0x12C) = *(s32 *)(src + 4);
        *(s32 *)((u8 *)o + 0x130) = zero;
    }
    return o;
}

void *sub_08F933F8(void *o, s32 a1, s32 a2, s32 a3) {
    sub_08F96A54(o, a1, a2, (s32)&D_0300228C);
    *(s32 *)o = (s32)&D_03000ADC;
    *(u8 *)((u8 *)o + 0x128) = 0;
    *(u8 *)((u8 *)o + 0x129) = 1;
    *(s32 *)((u8 *)o + 0x12C) = a3;
    return o;
}
