typedef struct {
    s32 x;
    s32 y;
    u32 w;
    u32 h;
} Rect;

typedef struct {
    s32 x;
    s32 y;
} Point;

typedef struct {
    u8 pad[4];
    u8 width;
    u8 height;
} ObjectHitboxSize;

typedef struct {
    u8 pad[8];
    void *frameData;
    s32 frameIndex;
} ObjectAnimState;

u8 sub_08003778(Rect *rect, Point *offset);
u8 sub_08003834(s32 camera, Rect *rect);
u8 sub_0800386C(s32 camera, u8 *pos);
u8 sub_0800389C(s32 camera, Rect *rect);
void sub_0802FDA0(u8 *obj, s32 frame, Rect *out);
void memcpy(Rect *dst, Rect *src, s32 size);
extern s32 D_02000ED8, D_02000EDC;
extern Point D_0805F2A4;

static inline void GetObjectRect(u8 *obj, Rect *rect)
{
    s32 x;
    s32 y;
    u32 w;
    u32 h;
    ObjectHitboxSize *hitbox;

    x = *(s32 *)(obj + 0x178);
    hitbox = (ObjectHitboxSize *)(obj + 0x170);
    w = (u32)hitbox->width << 8;
    x -= (w >> 1);
    y = *(s32 *)(obj + 0x17C);
    h = (u32)hitbox->height << 8;
    y -= (h >> 1);
    rect->x = x;
    rect->y = y;
    rect->w = w;
    rect->h = h;
    memcpy(rect, rect, 0x10);
}

static inline Rect GetFrameRect(u8 *obj, s32 frame)
{
    Rect rect;
    sub_0802FDA0(obj, frame, &rect);
    return rect;
}

/**
 * Returns whether a level object is currently in view (or should be treated as active) based on
 * its visibility mode. Checks camera/region overlap for the object's position or frame bounds,
 * and also returns true when the object's always-active flags are set.
 */
s32 isObjectInView(u8 *obj)
{
    Rect rect;
    Point offset;
    u8 inView = 0;
    u8 result;

    switch (*(s32 *)(obj + 0x1D8)) {
    case 0:
        inView = sub_0800386C(D_02000ED8, obj + 0x178);
        break;
    case 1:
        {
            s32 camera = D_02000ED8;
            GetObjectRect(obj, &rect);
            inView = sub_0800389C(camera, &rect);
        }
        break;
    case 2:
        {
            s32 camera = D_02000ED8;
            GetObjectRect(obj, &rect);
            inView = sub_08003834(camera, &rect);
        }
        break;
    case 3:
        {
            ObjectAnimState *anim = *(ObjectAnimState **)(obj + 0x1C0);
            s32 frameIndex = anim->frameIndex;
            void *frameData = anim->frameData;
            void *base = *(void **)frameData;
            void *table = *(void **)((u8 *)frameData + 4);
            s32 entry = frameIndex * 2 + (s32)table;
            s32 frame = *(u16 *)entry;
            s32 framePtr = *(s32 *)((u8 *)base + 4) + frame * 0x2C + 8;
            rect = GetFrameRect(obj, framePtr);
            offset = D_0805F2A4;
            sub_08003778(&rect, &offset);
            inView = sub_0800389C(D_02000EDC, &rect);
        }
        break;
    default:
        break;
    }
    result = 0;
    if (inView != 0 || (s32)((s32)obj[0x15D] << 0x1C) < 0 || (s32)((s32)obj[0xAE << 1] << 0x1A) < 0)
        result = 1;
    return result;
}
