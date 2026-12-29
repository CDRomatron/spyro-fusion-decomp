extern u8 D_020036B0[];
void sub_08029904(s32, s32);
void sub_08019894(void *, s32);
void sub_0801A31C(void *, s32);
s32 getSoundPlayer(void);

void sub_08019FE8(u8 *o, s32 b) {
    *(u32 *)o = (u32)D_020036B0;
    if (*(void **)(o + 0x38) != 0) {
        sub_0801A31C(*(void **)(o + 0x38), 3);
    }
    sub_08029904(getSoundPlayer(), *(s32 *)(o + 0x3C));
    sub_08019894(o, b);
}
