extern s32 D_03002E68;
extern s32 D_03002E58[];
extern u8 D_0200E6EC[];
extern u8 D_030008A4[];
extern u8 D_02010C68[];

extern s32 sub_08F8F388(s32, s32);
void sub_08F96C98(void *, s32, s32);
void sub_08F91A8C(void *, s32);
void sub_08F961D0(void *, s32);
void sub_08F920F4(void *, s32);

typedef struct { u8 f0 : 1; u8 f1 : 7; } B8;

s32 sub_08F900F4(u8 *o, s32 idx, s32 a2, s32 a3) {
    s32 *g;
    u8 *p54;
    u8 *p8C;
    u8 *p1C;
    g = &D_03002E68;
    sub_08F96C98(o, a2, sub_08F8F388(*g, 1));
    *(u32 *)o = (u32)D_030008A4;
    p54 = o + 0x54;
    sub_08F91A8C(p54, sub_08F8F388(D_03002E58[idx], 1));
    p8C = o + 0x8C;
    sub_08F91A8C(p8C, (s32)D_02010C68);
    *(s32 *)(o + 0xC4) = idx;
    *(s32 *)(o + 0xD0) = 0;
    *(s32 *)(o + 0xDC) = 0;
    *(s32 *)(o + 0xE0) = -1;
    *(s32 *)(o + 0xE4) = 0;
    *(s32 *)(o + 0xE8) = a3;
    *(s32 *)(o + 0xEC) = 0;
    *(s32 *)(o + 0xF0) = 0;
    p1C = o + 0x1C;
    sub_08F961D0(p1C, sub_08F8F388(*g, D_0200E6EC[*(s32 *)(o + 0xC4)]));
    ((B8 *)(o + 0xC8))->f0 = 0;
    *(s32 *)(o + 0xC8) &= 0xFFFE0001;
    *(u16 *)(p1C + 0xAE) &= 1;
    ((B8 *)(o + 0xCC))->f0 = 0;
    *(s32 *)(o + 0xCC) &= 0xFFFE0001;
    sub_08F920F4(p54, 2);
    sub_08F920F4(p8C, 2);
    return (s32)o;
}
