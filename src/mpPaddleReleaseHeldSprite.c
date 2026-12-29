typedef struct { s32 a, b, c; } S3;
extern S3 D_0200E928;
void sub_08F93920(s32);
void mpPaddleReleaseHeldSprite(u8 *o) {
    *(s32 *)(*(u8 * volatile *)(o + 0xD0) + 0x18) = 0;
    {
        S3 s = D_0200E928;
        s.c = (s32)*(u8 * volatile *)(o + 0xD0);
        sub_08F93920((s32)&s);
    }
    *(u8 * volatile *)(o + 0xD0) = NULL;
}
