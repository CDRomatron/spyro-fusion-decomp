extern u8 D_0300092C[];
extern s32 D_030006B8[];
extern u8 D_02010C88[];
extern u8 D_02010F70[];
extern s32 gMpPlayerIconAnimIds[];

void sub_08F78DB8(void);
s32 initMpSpriteAnimation(void *, s32);
s32 sub_08F6F150(void *, s32);
s32 sub_08F6F18C(void *, s32);
void playMpSpriteAnimation(void *, s32, s32);
void sub_08F70794(void *, s32);
void *allocateMpObject(s32);

/**
 * Initializes a multiplayer choose-player slot object: sets up its vtable/position/parameters, creates the slot's sprite animations, validates or fixes the selected player index, and starts the displayed animations.
 * If an extra animation ID is provided, allocates and initializes an additional sprite object.
 */
void *initMpChoosePlayerSlot(u8 *o, u8 *src, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    u8 *p64;
    u8 *p9C;
    u8 *pD4;
    void *alloc;
    s32 v0, v1;
    s32 zero;
    s32 c;
    u8 *p;
    u8 *p2;
    s32 *base1;
    s32 *base2;

    sub_08F78DB8();
    *(u32 *)o = (u32)D_0300092C;
    v0 = *(s32 *)src;
    v1 = *(s32 *)(src + 4);
    *(s32 *)(o + 0x04) = v0;
    *(s32 *)(o + 0x08) = v1;
    *(s32 *)(o + 0x0C) = a2;
    *(s32 *)(o + 0x10) = a3;
    *(s32 *)(o + 0x14) = a4;
    *(s32 *)(o + 0x18) = a5;
    *(s32 *)(o + 0x1C) = a6;
    *(s32 *)(o + 0x20) = a7;
    p = o + 0x24;
    zero = 0;
    *(u8 *)p = zero;
    *(s32 *)(o + 0x28) = zero;
    p2 = p + 8;
    base1 = D_030006B8;
    c = *(s32 *)(o + 0x0C);
    initMpSpriteAnimation(p2, base1[c]);
    p64 = o + 0x64;
    initMpSpriteAnimation(p64, (s32)D_02010C88);
    p9C = o + 0x9C;
    initMpSpriteAnimation(p9C, (s32)D_02010F70);
    pD4 = o + 0xD4;
    *(s32 *)pD4 = zero;
    if ((sub_08F6F150(o, *(s32 *)(*(u8 **)(o + 0x14) + *(s32 *)(o + 0x0C) * 4)) << 0x18) == 0) {
        *(s32 *)(*(u8 **)(o + 0x14) + *(s32 *)(o + 0x0C) * 4) =
            sub_08F6F18C(o, *(s32 *)(*(u8 **)(o + 0x14) + *(s32 *)(o + 0x0C) * 4));
    }
    base2 = gMpPlayerIconAnimIds;
    playMpSpriteAnimation(p64, base2[*(s32 *)(*(u8 **)(o + 0x14) + *(s32 *)(o + 0x0C) * 4)], 0);
    sub_08F70794(p64, 1);
    playMpSpriteAnimation(p9C, (s32)D_02010F70, 2);
    if (a8 != 0) {
        alloc = allocateMpObject(0x38);
        *(s32 *)pD4 = initMpSpriteAnimation(alloc, a8);
    }
    return o;
}
