void getMpLinkLocalPlayerId(void);
void sub_08F8EBD0(void);
extern s32 D_03000EB8;
extern u8 *D_03000ED0[];

void sub_08F8DA58(void) { getMpLinkLocalPlayerId(); }

s32 sub_08F8DA60(void) {
    s32 r = 0;
    if (D_03000EB8 > 1)
        r = 1;
    return r;
}

void sub_08F8DA80(void) { sub_08F8EBD0(); }

s32 sub_08F8D994(s32 arg0) {
    return *(s32 *)(D_03000ED0[arg0] + 0xC);
}
