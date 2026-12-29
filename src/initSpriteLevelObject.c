typedef struct { s32 x, y; } Vec2i;
typedef struct { s16 off; s16 pad; s32 val; } VTableEntry;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 lo:6; u8 hi:2; } Bits7;
extern u8 D_02005EF8[];
extern s32 D_02006F84;
extern s32 D_02000EDC;
void sub_0800027C(void *, s32, s32);
s8 sub_0800389C(s32 *, s32);
void setObjectPreviousBounds(u8 *, s32 *);
void sub_0800DB64(u8 *, s32);
void sub_0800DE1C(u8 *);
u8 *initSpriteAnimation(void *, s32);
s32 sub_080251E4(s32);
void sub_0802FD4C(u8 *, Vec2i *);
void sub_08030470(s32 *, u8 *);
void *allocateObject(s32);
void memcpy(void *, void *, s32);
#define SPRITE_PTR (*(u8 **)(obj + 0x1C0))
static inline void CreateSprite(u8 *volatile *slot, s32 animData) {
    *slot = initSpriteAnimation(allocateObject(0x3C), animData);
}
static inline void SetupSpriteCallbacks(u8 *obj, u8 param3, u8 param4) {
    VTableEntry *entry;
    u8 *sprite;
    sub_0800DB64(obj, *(s32 *)(SPRITE_PTR + 8) + 0xC);
    entry = (VTableEntry *)(*(u8 **)(SPRITE_PTR + 0x30) + 0x18);
    sub_0800027C(SPRITE_PTR + entry->off, param3, entry->val);
    entry = (VTableEntry *)(*(u8 **)(SPRITE_PTR + 0x30) + 0x20);
    sub_0800027C(SPRITE_PTR + entry->off, param4, entry->val);
    sprite = SPRITE_PTR;
    entry = (VTableEntry *)(*(u8 **)(sprite + 0x30) + 0x38);
    sub_0800027C(sprite + entry->off, sub_080251E4(D_02006F84), entry->val);
    ((Bits7 *)(obj + 7))->hi = *(s32 *)(SPRITE_PTR + 0x24);
}

/**
 * Initializes a sprite-based level object: sets its vtable, creates its sprite animation, applies
 * initial sprite callbacks, places it at the given position, and computes its bounds/collision slot.
 */
void *initSpriteLevelObject(u8 *obj, s32 animData, Vec2i *pos, u8 param3, Byte1 param4) {
    s32 bounds[4];
    Vec2i posCopy;
    Vec2i *posPtr;
    s32 zero;
    s32 flags;
    u32 width, height;
    s32 left, top;
    u8 param4Byte = param4.b;
    sub_0800DE1C(obj);
    *(u8 **)obj = D_02005EF8;
    *(s32 *)(obj + 0x1D8) = zero = 0;
    obj[0x1C8] = zero;
    flags = obj[0x15C]; flags = (flags & -9) | 8; obj[0x15C] = flags;
    CreateSprite((u8 *volatile *)(obj + 0x1C0), animData);
    SetupSpriteCallbacks(obj, param3, param4Byte);
    posCopy = *pos;
    posPtr = &posCopy;
    sub_0802FD4C(obj, posPtr);
    {
        s32 x = posPtr->x;
        s32 y = posPtr->y;
        s32 originX;
        u8 *hitbox;
        *(s32 *)(obj + 0x178) = x;
        *(s32 *)(obj + 0x17C) = y;
        originX = *(s32 *)(obj + 0x178);
        hitbox = obj + 0x170;
        width = hitbox[4] << 8;
        left = originX - (width >> 1);
        height = hitbox[5] << 8;
        top = y - (height >> 1);
    }
    bounds[0] = left; bounds[1] = top; bounds[2] = width; bounds[3] = height;
    memcpy(bounds, bounds, 0x10);
    setObjectPreviousBounds(obj, bounds);
    *(s32 *)(obj + 0x1C4) = zero;
    *(s32 *)(obj + 0x1CC) = zero;
    *(s32 *)(obj + 0x1D4) = zero;
    sub_08030470(bounds, obj);
    obj[0x10] = sub_0800389C(bounds, D_02000EDC);
    return obj;
}
