typedef struct { s32 x, y; } Vec2_C70;
extern u8 D_02006890[];
extern s32 D_02006F7C;
extern void sub_08030F20(void);
extern s32 sub_08001CE0(void *);
extern void sub_080318C0(Vec2_C70 *, Vec2_C70 *, s32);
extern void drawSpriteAnimation(void *, void *, void *, void *, s32);
void sub_08027C70(u8 *o) {
    Vec2_C70 q;
    s32 r;
    sub_08030F20();
    {
        Vec2_C70 p = {0, 0};
        p.x = *(s32 *)(o + 0x1E4) >> 8;
        p.y = *(s32 *)(o + 0x1E8) >> 8;
        r = sub_08001CE0(&D_02006890);
        sub_080318C0(&q, &p, r);
        drawSpriteAnimation(o + 0x258, &q, &D_02006F7C, &D_02006F7C, *(s32 *)(o + 0x1E0));
        drawSpriteAnimation(o + 0x294, &q, &D_02006F7C, &D_02006F7C, *(s32 *)(o + 0x1E0));
    }
}
