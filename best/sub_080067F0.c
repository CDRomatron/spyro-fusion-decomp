#define S32(p,o) (*(s32 *)((u8 *)(p) + (o)))
#define PT(p,o) (*(u8 **)((u8 *)(p) + (o)))

extern u32 D_0200716C;
extern u32 D_0803CA74;
void sub_08006C2C(u8 *, u8 *, s32, s32);
void sub_0801B470(u8 *);

struct Unk067F0 { u8 pad[0x7C]; s32 f7C; };

void sub_080067F0(struct Unk067F0 *o) {
    u8 sp[0x1A8];
    s32 mode;

    S32(sp, 0x188) = (s32)o;
    S32(sp, 0x10) = 0x20;
    S32(sp, 0x14) = 3;
    S32(sp, 0x18) = 0xF0;
    S32(sp, 0x1C) = 0xA0;
    S32(sp, 8) = (s32)&D_0200716C;
    S32(sp, 0xC) = (s32)&D_0803CA74;
    S32(sp, 0) = S32(sp, 0x18);
    S32(sp, 4) = S32(sp, 0x1C);
    sub_08006C2C((u8 *)o, (u8 *)o + 0x74, 0x20, 3);
    mode = S32(o, 0x7C);
    switch (mode) {
    case 0: case 1: case 2: case 3: case 4: break;
    }
    sub_0801B470((u8 *)o);
    S32(sp, 0x40) = (s32)&D_0200716C;
}
