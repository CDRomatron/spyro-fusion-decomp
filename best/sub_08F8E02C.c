extern void sub_08F8ED40(u32, s32);
extern void sub_08F96DEC(s32, s32);
extern void sub_08F96E08(s32, s32);
extern void sub_08F96E28(s32);
extern void sub_08F96E3C(s32, s32);
extern void sub_08F96E58(s32, s32);
extern void sub_08F972DC(s32);
struct E550 { s32 a, b; };
extern struct E550 D_0200E550[4];
s32 *sub_08F8E02C(s32 *out, s32 obj, s32 *src, s32 arg3, s32 arg4) {
    s32 i;
    out[0] = obj;
    out[1] = src[3];
    out[2] = src[4];
    sub_08F8ED40((arg4 << 11) + 0x06000000, src[0]);
    for (i = 0; i <= 3; i++) {
        if (D_0200E550[i].a == src[1] && D_0200E550[i].b == src[2]) {
            sub_08F96E58(obj, i);
            break;
        }
    }
    sub_08F96E08(obj, arg3);
    sub_08F96E3C(obj, arg4);
    sub_08F96E28(obj);
    sub_08F96DEC(obj, src[5]);
    sub_08F972DC(obj);
    return out;
}
