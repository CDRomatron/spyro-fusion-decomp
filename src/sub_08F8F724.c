struct S724_Arg1 { u8 pad[8]; void *p8; void *pC; };
struct S724_Inner { u8 pad[4]; s32 x4, x8, xC, x10; };
struct Res724 { s32 x, y; };
void sub_08F8F6E4(void *dst, void *src, s32 dx, s32 dy);
void *sub_08F8F724(void *out, struct S724_Arg1 *a) {
    s32 pos[2] = {0, 0};
    struct S724_Inner *in = a->pC;
    pos[0] = in->x4 + in->xC * 18;
    pos[1] = in->x8 + in->x10 * 18;
    sub_08F8F6E4(pos, a->p8, 0x7800, 0x5000);
    *(struct Res724 *)out = (struct Res724){ pos[0] >> 8, pos[1] >> 8 };
    return out;
}
