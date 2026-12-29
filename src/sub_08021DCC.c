typedef struct { s32 x; s32 y; } Vec2i;
typedef struct { u8 pad[0x30]; void *p30; u8 pad2[8]; } Spr;
extern Vec2i D_0805E3D0;
extern void *D_0805E3D8[];
extern u8 D_02006F7C[], D_082E2038[], D_020050B8[];
void drawSpriteAnimation(void *a, Vec2i *b, void *c, void *d, s32 e);
void initSpriteAnimation(void *a, void *b);
void drawScreenObjects(void *a);

void sub_08021DCC(u8 *o) {
    Spr buf;
    Vec2i a;
    Vec2i b;
    Vec2i base = D_0805E3D0;
    s32 k;

    for (k = 0; k <= 4; k++) {
        Vec2i t = { base.x + k * 32, base.y };
        a = t;
        if (*(s32 *)(o + 0x38) == k) {
            b = (Vec2i){0, 0};
            b.x = a.x + 0x14;
            b.y = a.y - 0x14;
            drawSpriteAnimation(o + 0x50, &b, D_02006F7C, D_02006F7C, 0);
            initSpriteAnimation(&buf, D_082E2038);
            drawSpriteAnimation(&buf, &a, D_02006F7C, D_02006F7C, 0);
            buf.p30 = D_020050B8;
        }
        initSpriteAnimation(&buf, D_0805E3D8[k]);
        drawSpriteAnimation(&buf, &a, D_02006F7C, D_02006F7C, 0);
        buf.p30 = D_020050B8;
    }
    drawScreenObjects(o);
}
