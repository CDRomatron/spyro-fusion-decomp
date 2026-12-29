typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 a:1, b:1, c:1, d:5; } Flags;
struct Pair { s32 a, b; };
extern u8 D_02004FB8[];
void initSpriteLevelObject(u8 *, s32, s32, u8, Byte1);

s32 sub_0802A318(u8 *o, s32 a1, s32 a2, s8 a3, Byte1 a4) {
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    s32 z;
    struct Pair *sp, *dp;
    initSpriteLevelObject(o, a1, a2, b3, (Byte1){b4});
    *(u8 **)o = D_02004FB8;
    *(u8 *)(o + 0x1DC) = z = 0;
    *(s32 *)(o + 0x1E0) = z;
    *(s32 *)(o + 0x1E4) = z;
    *(s32 *)(o + 0x1E8) = z;
    *(s32 *)(o + 0x1EC) = z;
    sp = (struct Pair *)(o + 0x178);
    dp = (struct Pair *)(o + 0x1EC + 4);
    *dp = *sp;
    ((Flags *)(o + 0x15C))->b = 0;
    ((Flags *)(o + 0x15C))->c = 0;
    return o;
}
