typedef struct { s32 x, y; } Vec2;
typedef struct {
    u8 pad0[0x68];
    void *vt;
    u32 vram;
    u32 reg;
    u8 pad74[8];
    s16 x;
    s16 y;
    s16 sx;
    s16 sy;
    s16 rot;
} Bg;

extern u8 D_02004890[];
extern Vec2 D_0805E470[];

void sub_08018E70(Bg *o, s32 a1, Vec2 *a2, s32 a3, s32 a4);
void sub_080311EC(s32, s32);
void sub_0803121C(s32);
void sub_08031230(s32, s32);

Bg *initAffineLayer(Bg *o, s32 bg, Vec2 *size, s32 a3, s32 a4, s32 base) {
    s32 i;
    sub_08018E70(o, bg, size, a3, a4);
    o->vt = D_02004890;
    o->vram = (base << 11) + 0x06000000;
    switch (bg) {
    case 2:
        o->reg = 0x04000020;
        break;
    case 3:
        o->reg = 0x04000030;
        break;
    }
    sub_08031230(bg, base);
    sub_0803121C(bg);
    for (i = 0; i < 4; i++) {
        if (D_0805E470[i].x == size->x && D_0805E470[i].y == size->y) {
            sub_080311EC(bg, i);
            break;
        }
    }
    o->x = 0x78;
    o->y = 0x50;
    o->sx = 0x100;
    o->sy = 0x100;
    o->rot = 0;
    return o;
}
