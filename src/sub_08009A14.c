typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern void initSpriteLevelObject(u8 *, s32, s32, u8, Byte1);
extern u8 D_02002228[];
typedef struct { s32 a; s32 b; s32 c; } V12;
extern V12 D_0805DA10;
struct Bf { u8 b0:1; u8 b1:1; u8 b2:1; };
void *sub_08009A14(u8 *o, s32 a1, s32 a2, s8 a3, Byte1 a4) {
    u8 b3 = (u8)a3; u8 b4 = a4.b; V12 tmp;
    initSpriteLevelObject(o, a1, a2, b3, (Byte1){b4});
    *(u8 **)o = D_02002228; o[0x1DC] = 0; o[0x1DD] = 0;
    tmp = D_0805DA10; *(V12 *)(o + 0x1A0) = tmp;
    ((struct Bf *)(o + 0x15C))->b1 = 0;
    ((struct Bf *)(o + 0x15C))->b2 = 0;
    return o;
}
