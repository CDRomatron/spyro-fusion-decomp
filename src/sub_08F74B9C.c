typedef struct { s32 x, y; } Vec2;
typedef struct { s32 x, y, w, h; } Rect;
typedef struct { u8 pad[0x38]; } Spr;
typedef struct {
    s32 f0;
    Rect r;
    Spr spr[4];
} Obj;
extern u8 gSpriteDefaultScale[];
void sub_08F7065C(Spr *, Vec2 *, void *, void *, s32);

void sub_08F74B9C(Obj *o) {
    Vec2 pts[4];
    Vec2 v;
    Rect *r = &o->r;
    pts[0] = (Vec2){r->x >> 8, r->y >> 8};
    pts[1] = (Vec2){(r->x + r->w) >> 8, r->y >> 8};
    pts[2] = (Vec2){r->x >> 8, (r->y + r->h) >> 8};
    pts[3] = (Vec2){(r->x + r->w) >> 8, (r->y + r->h) >> 8};
    sub_08F7065C(&o->spr[0], &pts[0], gSpriteDefaultScale, gSpriteDefaultScale, 0);
    sub_08F7065C(&o->spr[1], &pts[1], gSpriteDefaultScale, gSpriteDefaultScale, 0);
    sub_08F7065C(&o->spr[2], &pts[2], gSpriteDefaultScale, gSpriteDefaultScale, 0);
    sub_08F7065C(&o->spr[3], &pts[3], gSpriteDefaultScale, gSpriteDefaultScale, 0);
}
