typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Flex1;
typedef struct { s32 x, y; } Vec2s;
void *initLevelObjectBase(u8 *o, u8 *arg1, Vec2s pos, Flex1 a, Flex1 b, s32 c);
void sub_08004848(u8 *o);
extern const Vec2s gUnknown_0803C9C4;
extern u8 gUnknown_02001798[];

typedef struct { u8 b0:1; u8 mid:4; u8 b5:1; u8 hi:2; } Flags4964;

u8 *sub_08004964(u8 *o, u8 *arg1) {
    Flags4964 *f;
    s32 on;

    initLevelObjectBase(o, arg1, gUnknown_0803C9C4, (Flex1){{0},{}}, (Flex1){{0},{}}, 0);
    *(u8 **)o = gUnknown_02001798;
    sub_08004848(o);
    f = (Flags4964 *)(o + 0x15C);
    on = 1;
    f->b5 = on;
    return o;
}
