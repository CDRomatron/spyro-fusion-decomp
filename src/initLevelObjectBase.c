typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2s;
typedef struct { s32 x, y, z; } Vec3s;
typedef struct { s32 x, y, w, h; } Rect;
extern u8 D_02004188[];
void initSpriteLevelObject(void *, s32, Vec2s *, u8, Byte1);
void allocateObject(s32);
void memcpy(void *, void *, s32);
s32 sub_08000310(s32, s32); s32 sub_08000318(s32, s32); s32 setInterpPosition(s32, void *);
u8 checkRectCollisionLines(void *, Rect, s32);
void sub_0800DBA0(void *, s32); s32 sub_08019D04(void); void sub_080214E4(void *);

typedef struct {
    u8 b0:1;
    u8 b1:1;
    u8 b2:4;
    u8 b6:1;
    u8 b7:1;
} Flags;

static inline void SetFlags(Flags *flags, s32 value)
{
    flags->b1 = value;
    flags->b6 = value;
}

static inline u8 Check(void *obj, Rect *tmp, Rect *rect, s32 layer)
{
    memcpy(tmp, rect, 16);
    return checkRectCollisionLines(obj, *tmp, layer);
}

/**
 * Initializes a level object from definition data, sets up its sprite/motion fields,
 * and removes it immediately if it spawns overlapping solid collision.
 */
void *initLevelObjectBase(u8 *obj, u8 *definition, Vec2s pos, Byte1 invertX, Byte1 invertY, s32 param)
{
    Rect rect, checkRect1, checkRect2;
    s32 hit;
    s32 *subObject;
    u8 *sizePtr;
    u32 width, height;
    s32 x, y;
    u8 invertXFlag = invertX.b;
    u8 invertYFlag = invertY.b;
    Byte1 invertYByte;

    invertYByte.b = invertYFlag;
    initSpriteLevelObject(obj, *(s32 *)definition, &pos, invertXFlag, invertYByte);
    *(void **)obj = D_02004188;
    *(u8 **)(obj + 0x1DC) = definition;
    *(s32 *)(obj + 0x1E0) = param;
    SetFlags((Flags *)(obj + 0x15C), 1);
    allocateObject(0x30);
    sub_0800DBA0(obj, sub_08019D04());
    subObject = (s32 *)(obj + 0x1BC);
    setInterpPosition(*subObject, definition + 0x14);
    if (invertXFlag) {
        sub_08000310(*subObject, -*(s32 *)(definition + 0x1C));
        sub_08000318(*subObject, -*(s32 *)(definition + 0x14));
    }
    setInterpPosition(*subObject + 0x18, definition + 0x20);
    if (invertYFlag) {
        sub_08000310(*subObject + 0x18, -*(s32 *)(definition + 0x28));
        sub_08000318(*subObject + 0x18, -*(s32 *)(definition + 0x20));
    }
    *(Vec3s *)(obj + 0x1A0) = *(Vec3s *)(definition + 8);
    x = *(s32 *)(obj + 0x178);
    sizePtr = obj + 0x170;
    width = sizePtr[4] << 8;
    x -= width >> 1;
    y = *(s32 *)(obj + 0x17C);
    height = sizePtr[5] << 8;
    y -= height >> 1;
    rect.x = x;
    rect.y = y;
    rect.w = width;
    rect.h = height;
    hit = 0;
    if (Check(obj, &checkRect1, &rect, 1) || Check(obj, &checkRect2, &rect, 2))
        hit = 1;
    if (hit)
        sub_080214E4(obj);
    return obj;
}
