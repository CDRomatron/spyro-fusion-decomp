extern s32 sub_0802512C(s32);
extern s32 sub_08025140(s32);
extern s32 D_02006F84;
void sub_0802B898(s32 *o) {
    s32 *p = &D_02006F84;
    s32 a = o[0] - sub_08025140(*p);
    s32 b = o[1] - sub_0802512C(*p);
    o[0] = a >> 8;
    o[1] = b >> 8;
}
