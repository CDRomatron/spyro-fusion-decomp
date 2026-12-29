extern u8 *D_030011A8[];
extern s32 D_03001190;
void getMultibootLinkLocalPlayerId(void);
void sub_08F6CDA4(void);

void sub_08F6BC2C(void) { getMultibootLinkLocalPlayerId(); }

s32 sub_08F6BC34(void) {
    s32 r = 0;
    if (D_03001190 > 1)
        r = 1;
    return r;
}

void sub_08F6BC54(void) { sub_08F6CDA4(); }

s32 sub_08F6BB68(s32 arg0) {
    return *(s32 *)(D_030011A8[arg0] + 0xC);
}
