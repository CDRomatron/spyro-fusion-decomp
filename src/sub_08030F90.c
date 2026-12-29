typedef struct { s32 a, b; } Pair;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) Byte1;
void *initSpriteLevelObject(void *, s32, void *, s32, Byte1);
void *initSpriteAnimation(void *, s32);
void sub_08016214(void *, s32);
void *sub_08030F90(u8 *o, s32 a1, s32 a2) {
    u8 *p;
    u8 *q;
    p = o + 0x178;
    initSpriteLevelObject(o, a2, p, 0, (Byte1){{0},{}});
    *(void **)o = (void *)0x020062D8;
    *(s32 *)(o + 0x1DC) = a1;
    *(s32 *)(o + 0x1E0) = 0;
    *(Pair *)(o + 0x1E4) = *(Pair *)p;
    q = o + 0x1EC;
    initSpriteAnimation(q, a2);
    *(u8 *)(o + 0x10) = 1;
    sub_08016214(q, 2);
    *(s8 *)(o + 0x15C) = (*(s8 *)(o + 0x15C) & ~0x20) | 0x20;
    return o;
}
