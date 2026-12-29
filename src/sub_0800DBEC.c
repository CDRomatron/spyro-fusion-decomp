
extern u8 D_020090B0[];
extern s32 D_02000F0C, D_020090AC;
void sub_08000244(void *, s32, s32);
void sub_08034B0C(void) {
    sub_08000244(D_020090B0, 0x200, 0x400);
    D_02000F0C = 0;
    D_020090AC = 0;
}

void sub_0800DBEC(void *arg0) {
}

typedef struct { s32 a, b, c, val; s32 e, f; } Axis;
void sub_08019CE0(Axis *ax, s32 *out);
void sub_08016A94(s32 arg0, s32 arg1);

s32 sub_0800DBD0(u8 *arg0) {
    s32 off = 0x1BC;
    Axis *ax = *(Axis **)(arg0 + off);
    if (ax != NULL) {
        off -= 0x44;
        sub_08019CE0(ax, (s32 *)(arg0 + off));
    }
    return 1;
}

void removeObject(u8 *arg0) {
    *(u8 *)(arg0 + 0x15C) |= 1;
    sub_08016A94(*(s32 *)(arg0 + 0x160), 1);
}
