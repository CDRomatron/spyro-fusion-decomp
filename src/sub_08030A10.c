typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2;
void initSpriteLevelObject(void *, s32, Vec2 *, u8, Byte1);
struct Bits { u8 b0:1; u8 b1:1; u8 b2:1; u8 rest:5; };
void *sub_08030A10(u8 *o, s32 a1, Vec2 v, s32 a4) {
    initSpriteLevelObject(o, a1, &v, 0, (Byte1){{0},{}});
    *(u32 *)o = 0x020060C8;
    *(s32 *)(o + 0x1A4) = a4;
    ((struct Bits *)(o + 0x15C))->b1 = 0;
    ((struct Bits *)(o + 0x15C))->b2 = 0;
    return o;
}
