void sub_08F74D1C(s32);
u16 sub_08F6D44A(u32);
extern s32 gSpriteDefaultScale[2];
struct Ent10C0 { u8 pad[0x14]; u8 unk14[0x1C]; };
extern struct Ent10C0 D_030010C0[];

void sub_08F6C17C(s32 *p) { sub_08F74D1C(*p); }

void sub_08F6C110(void) { gSpriteDefaultScale[0] = 0x100; gSpriteDefaultScale[1] = 0x100; }

u16 sub_08F6C0AC(s32 *seed) {
    *seed = *seed * 0x41C64E6D + 0x3039;
    return sub_08F6D44A((u32)(*seed << 12) >> 16);
}

u8 *sub_08F6BDA4(s32 i) {
    struct Ent10C0 *e = &D_030010C0[i];
    return e->unk14;
}
