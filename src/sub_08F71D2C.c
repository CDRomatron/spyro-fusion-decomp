u8 *sub_08F71C64(void);
void sub_08F72C54(s32);
u8 isBallTouchingPaddle(s32, void *);

struct S2C { u8 pad[0xC]; u8 sub[0x40]; u8 b0:1; u8 st:4; };

void sub_08F71D2C(struct S2C *o, s32 a)
{
    if (!(*sub_08F71C64() & 1) && isBallTouchingPaddle(a, o->sub) && (u32)(*(u8 *)((u8 *)o + 0x4C) << 27) >> 28 == 5) {
        sub_08F72C54(a);
        o->b0 = 1;
    }
}
