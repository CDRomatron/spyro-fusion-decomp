typedef struct { u8 b; } __attribute__((packed)) Byte1;
void initSpriteLevelObject(void *, s32, s32, u8, Byte1);
struct Bits { u8 b0:1; u8 b1:1; u8 b2:1; u8 rest:5; };
static inline void SetVal(u8 *o, s32 v) { *(s32 *)(o + 0x1A4) = v; }
u8 *sub_08002138(u8 *o, s32 a1, s32 a2, s8 a3, Byte1 a4) {
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    initSpriteLevelObject(o, a1, a2, b3, (Byte1){b4});
    *(u32 *)o = 0x020011A8;
    SetVal(o, 0x19);
    ((struct Bits *)(o + 0x15C))->b1 = 0;
    ((struct Bits *)(o + 0x15C))->b2 = 0;
    return o;
}
