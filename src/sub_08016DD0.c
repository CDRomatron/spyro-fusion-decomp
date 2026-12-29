typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_02002E18[];
extern void initSpriteLevelObject(u8 *, s32, s32, u8, Byte1);
void *allocateObject(s32);
void *sub_08019D04(void *);
void sub_0800DBA0(u8 *, void *);
u8 *sub_08016DD0(u8 *o, s32 a1, s32 a2, s8 a3, Byte1 a4)
{
    u8 b3 = (u8)a3;
    u8 b4 = a4.b;
    s32 v;
    initSpriteLevelObject(o, a1, a2, b3, (Byte1){b4});
    *(u8 **)o = D_02002E18;
    *(s32 *)(o + 0x1E0) = 0x64;
    *(s32 *)(o + 0x1E4) = 0;
    sub_0800DBA0(o, sub_08019D04(allocateObject(0x30)));
    v = 0x3F;
    *(s32 *)(o + 0x1A4) = v;
    return o;
}
