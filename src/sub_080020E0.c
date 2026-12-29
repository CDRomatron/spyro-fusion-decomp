void sub_080020E0(void *o) {
    u32 v = *((u8 *)o + 0xC);
    u32 shifted = v << 24;
    u32 r;
    if (v == 1) {
        *(s32 *)((u8 *)o + 8) = *(s32 *)((u8 *)o + 8) + 1;
        r = 0x80;
    } else {
        r = shifted >> 25;
    }
    *((u8 *)o + 0xC) = (u8)r;
}

void updateLevelObject(void);
typedef struct { u8 pad[0x15C]; u8 flags; } Obj;
void sub_0800211C(Obj *o) {
    s32 m = 0x11;
    volatile u8 *p;
    u8 v;
    updateLevelObject();
    p = &o->flags;
    v = *p;
    o->flags = -m & v;
}

static inline u32 NextByte(u8 *o) {
    u32 v = o[0xC];
    u32 shifted = v << 24;
    if (v == 1) {
        *(s32 *)(o + 8) = *(s32 *)(o + 8) + 1;
        return 0x80;
    }
    return shifted >> 25;
}

void sub_080020A0(u8 *o, u8 arg1) {
    if (arg1) {
        u8 *p = (u8 *)(*(s32 *)o + *(s32 *)(o + 8));
        *p |= o[0xC];
    } else {
        u8 *p = (u8 *)(*(s32 *)o + *(s32 *)(o + 8));
        *p &= ~o[0xC];
    }
    o[0xC] = (u8)NextByte(o);
}

void sub_08002048(u8 *o, s32 value, s32 n) {
    u32 mask;
    s32 x;
    for (mask = 1 << (n - 1); mask != 0; mask >>= 1) {
        x = value & mask;
        if ((s32)((0 - x) | x) < 0) {
            *((u8 *)(*(s32 *)o + *(s32 *)(o + 8))) |= o[0xC];
        } else {
            *((u8 *)(*(s32 *)o + *(s32 *)(o + 8))) &= ~o[0xC];
        }
        o[0xC] = (u8)NextByte(o);
    }
}
