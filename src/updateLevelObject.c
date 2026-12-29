typedef struct {
    u8 p0[0x10]; s8 f10; u8 p11[0x15F];
    u8 b170, b171, b172, b173, b174, b175, b176, b177;
    s32 f178, f17C;
    u8 p180[0x2C];
    s32 f1AC, f1B0, f1B4, f1B8;
    u8 p1BC[4];
    s32 f1C0;
} Obj;
typedef struct { s32 x, y; u32 w, h; } Rect;
typedef struct { s32 x, y, w, h; } RectI;
typedef struct { Rect r; RectI s; } Loc;
extern void sub_0802AF90(void);
extern void sub_0803039C(Obj *);
extern void updateLevelObjectMovement(Obj *);
extern void sub_08030470(RectI *, Obj *);
extern s32 sub_0800389C(s32, RectI *);
extern s32 sub_0802512C(s32);
extern void setObjectSortY(Obj *, s32);
extern s32 D_02000EDC, D_02006F84;

/**
 * Updates a level object after movement: rebuilds its world/screen bounds,
 * expands the combined culling rectangle, checks visibility, and updates sort Y
 * when the object is visible.
 */
void updateLevelObject(Obj *obj) {
    Loc loc;
    u8 *base;
    s32 *posY;
    u32 width, height;
    s32 x, y;
    s32 visible;
    s32 ax, ay, bx, by;

    if (obj->f1C0 != 0) sub_0802AF90();
    sub_0803039C(obj);
    updateLevelObjectMovement(obj);
    x = obj->f178;
    base = &obj->b170;
    width = base[4] << 8;
    x -= width >> 1;
    posY = &obj->f17C;
    y = *posY;
    height = base[5] << 8;
    y -= height >> 1;
    loc.r.x = x; loc.r.y = y; loc.r.w = width; loc.r.h = height;
    sub_08030470(&loc.s, obj);
    {
        s32 v;
        ay = loc.s.y; by = loc.r.y;
        v = ay; if (ay > by) v = by;
        v -= 0x400;
        obj->f1AC = v;
    }
    {
        s32 v;
        ax = loc.s.x; bx = loc.r.x;
        v = ax; if (ax > bx) v = bx;
        v -= 0x400;
        obj->f1B0 = v;
    }
    {
        s32 v, w;
        s32 p = loc.s.w, q = loc.r.w;
        v = ax; w = bx + q; v += p;
        if (v < w) v = w;
        v += 0x400;
        obj->f1B4 = v;
    }
    {
        s32 v, w;
        s32 p = loc.s.h, q = loc.r.h;
        v = ay; w = by + q; v += p;
        if (v < w) v = w;
        v += 0x400;
        obj->f1B8 = v;
    }
    visible = sub_0800389C(D_02000EDC, &loc.s);
    obj->f10 = visible;
    if ((s8)visible != 0) {
        s32 topY = *posY;
        u32 objHeight = base[5] << 8;
        s32 cameraY = sub_0802512C(D_02006F84);
        setObjectSortY(obj, 0x84F - ((s32)(topY - (objHeight >> 1) - cameraY) >> 8));
    }
}
