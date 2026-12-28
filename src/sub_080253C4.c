typedef struct { s32 x, y; } Vec2i_253C4;
extern u8 gUnknown_02004B18[];
extern const Vec2i_253C4 gUnknown_0805E55C;

typedef struct {
    void *m0;
    s8 m4;
    char pad5[0x3];
    s32 m8;
    s32 mC;
    s32 m10;
    Vec2i_253C4 m14;
    Vec2i_253C4 m1C;
    char pad24[0x8];
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    s32 m3C;
    s32 m40;
} Obj253C4;

void sub_080253C4(Obj253C4 *o) {
    o->m0 = gUnknown_02004B18;
    o->m8 = 0x100;
    o->mC = 0x100;
    o->m4 = 0;
    o->m3C = 0;
    o->m40 = 0;
    o->m38 = 0;
    o->m34 = 0;
    o->m30 = 0;
    o->m2C = 0;
    o->m1C = gUnknown_0805E55C;
    o->m14 = o->m1C;
    o->m10 = 0x200;
}
