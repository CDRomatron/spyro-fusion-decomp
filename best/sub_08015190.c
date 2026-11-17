typedef struct { u8 f; s32 x; s32 y; } Loc150;
extern u8 D_02006BF0[];
extern u8 D_0200716C[];
extern u8 D_0805DD90[];
extern u8 D_080D2970[];

s32 sub_08014898(void *, s32);
s32 sub_0802F9DC(void *, s32, s32 *, s32);
s32 sub_08000278(void *, s32);
void sub_0801B470(void *);
void *sub_08032E98(void *);
void sub_08036D90(void *, void *, s32);
void *sub_08036DBC(s32);
s32 sub_0802D26C(void *, void *, void *, void *);
void sub_0802D15C(s32, void *);

s32 sub_08014E0C(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x28) == 0) {
        return *(s32 *)(arg0 + 0x14);
    }
    return *(s32 *)(arg0 + 0x1E8);
}

void sub_08015114(void) {
    s32 *p = (s32 *)D_02006BF0;
    p[0] = 0x46;
    p[1] = 0x28;
    p[2] = 0x64;
    p[3] = 0xA0;
}

void sub_08015148(u8 *arg0, s32 arg1) {
    s32 sp0[16];
    s32 ret;
    sub_08036D90(sp0, sub_08032E98(D_080D2970), arg1);
    ret = sub_0802D26C(sub_08036DBC(0x128), sp0, D_0805DD90, D_0200716C);
    *(s32 *)(arg0 + 0x38) = ret;
    sub_0802D15C(ret, D_02006BF0);
}

void sub_08015190(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x38);
    u8 *q = *(u8 **)p;
    sub_08000278(p + *(s16 *)(q + 0x18), *(s32 *)(q + 0x1C));
    sub_0801B470(arg0);
}
