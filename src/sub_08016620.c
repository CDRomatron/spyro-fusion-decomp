void sub_08036DA4(s32);
void sub_08019894(void *, s32);
extern u8 D_02002CC8[];
void sub_08016620(u8 *o, s32 a) {
    *(s32 *)o = (s32)D_02002CC8;
    if (*(s32 *)(o + 0x38))
        sub_08036DA4(*(s32 *)(o + 0x38));
    sub_08019894(o, a);
}
