extern u8 D_02005128;
extern s32 sub_08036DAC(s32);
extern s32 allocateObject(s32);
extern s32 initSpriteAnimation(s32, s32);
extern void setSpriteFrame(s32, s32);
extern void sub_0800027C(s32, u8, s32);
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2i;

static inline u8 *GetHdr(u8 *o) { return *(u8 * volatile *)(*(u8 ** volatile)(o + 0x18) + 0x1C0); }

/**
 * Initializes a trail object with a sprite/position buffer for count entries, copying the owner's
 * position and creating per-entry sprite animations, then returns the object. When arg6.b is set it
 * configures each sprite from the owner's header; otherwise it uses the provided animation IDs.
 */
u8 *initSpriteTrail(u8 *o, u8 *arg1, s32 arg2, s32 *arg3, s32 arg4, s32 arg5, Byte1 arg6) {
    Vec2i v;
    s32 i, off;
    s32 *p;
    u8 *vt;

    *(u32 *)(o + 0x00) = (u32)&D_02005128;
    *(s32 *)(o + 0x04) = arg2;
    *(s32 *)(o + 0x08) = 0;
    *(s32 *)(o + 0x0C) = 0;
    *(s32 *)(o + 0x10) = arg4;
    *(s32 *)(o + 0x14) = arg5;
    *(u8 **)(o + 0x18) = arg1;
    *(s32 *)(o + 0x24) = 0;
    *(u8 *)(o + 0x28) = 0;
    *(u8 *)(o + 0x29) = 0;
    *(u8 *)(o + 0x2A) = arg6.b;

    v = *(Vec2i *)(*(u8 **)(o + 0x18) + 0x178);
    *(s32 **)(o + 0x08) = (s32 *)sub_08036DAC(arg2 * 4);
    *(Vec2i **)(o + 0x0C) = (Vec2i *)sub_08036DAC(arg2 * 8);

    for (i = 0; i < arg2; i++) {
        if (*(u8 *)(o + 0x2A) != 0) {
            p = *(s32 **)(o + 0x08);
            off = (s32)(i * 4) + (s32)p;
            p = (s32 *)off;
            *p = initSpriteAnimation(allocateObject(0x3C), *(s32 *)(GetHdr(o) + 8));
            setSpriteFrame((*(s32 **)(o + 0x08))[i], *(s32 *)(GetHdr(o) + 0xC));
            vt = *(u8 **)((*(s32 **)(o + 0x08))[i] + 0x30);
            sub_0800027C((*(s32 **)(o + 0x08))[i] + *(s16 *)(vt + 0x18), *(u8 *)(GetHdr(o) + 0x28), *(s32 *)(vt + 0x1C));
            vt = *(u8 **)((*(s32 **)(o + 0x08))[i] + 0x30);
            sub_0800027C((*(s32 **)(o + 0x08))[i] + *(s16 *)(vt + 0x20), *(u8 *)(GetHdr(o) + 0x29), *(s32 *)(vt + 0x24));
        } else {
            p = *(s32 **)(o + 0x08);
            off = (s32)(i * 4) + (s32)p;
            p = (s32 *)off;
            *p = initSpriteAnimation(allocateObject(0x3C), arg3[i]);
        }
        (*(Vec2i **)(o + 0x0C))[i] = v;
    }
    *(Vec2i *)(o + 0x1C) = v;
    *(s32 *)(o + 0x24) = *(s32 *)(o + 0x14);
    return o;
}
