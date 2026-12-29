struct W238 { u32 pad:4; u32 a:16; u32 rest:12; };
extern u8 D_08289F44[];
void playSpriteAnimation(void *, void *, s32);

void sub_080279B0(u8 *o)
{
    void *p = D_08289F44;
    if ((u32)((struct W238 *)(o + 0x238))->a > 0x3B) {
        p = *(void **)(o + 0x2E8);
    } else {
        s32 a = *(u16 *)(o + 0x23A) >> 4;
        s32 b = (o[0x23C] & 0xF) << 12;
        if ((b | a) == 0x3C) {
            p = *(void **)(o + 0x2F0);
            playSpriteAnimation(o + 0x294, p, 0);
        }
    }
    if (o[0x294])
        playSpriteAnimation(o + 0x294, p, 0);
}
