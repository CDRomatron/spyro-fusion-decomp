typedef struct { s32 x, y; } Vec749;
typedef struct { s32 x, y, w, h; } Rect749;
typedef struct { u8 pad[0x4C]; s32 dir; s32 f50; Rect749 box; } Obj749;
Vec749 *sub_08F74CDC(void *p);
Vec749 *sub_08F6D96C(void *p);

static inline s32 Left(Rect749 *r) { return r->x; }
static inline s32 Top(Rect749 *r) { return r->y; }
static inline s32 Right(Rect749 *r) { return r->x + r->w; }
static inline s32 Bottom(Rect749 *r) { return r->y + r->h; }

u8 sub_08F749E4(Obj749 *o, s32 p)
{
    u8 hit = 0;
    switch (o->dir) {
    case 0:
        if (sub_08F74CDC(p)->y > Bottom(&o->box) - 0x400) {
            sub_08F74CDC(p)->y = Bottom(&o->box) - 0x400;
            sub_08F6D96C(p)->y = -sub_08F6D96C(p)->y;
            hit = 1;
        }
        break;
    case 1:
        if (sub_08F74CDC(p)->x < Left(&o->box) + 0x400) {
            sub_08F74CDC(p)->x = Left(&o->box) + 0x400;
            sub_08F6D96C(p)->x = -sub_08F6D96C(p)->x;
            hit = 1;
        }
        break;
    case 2:
        if (sub_08F74CDC(p)->y < Top(&o->box) + 0x400) {
            sub_08F74CDC(p)->y = Top(&o->box) + 0x400;
            sub_08F6D96C(p)->y = -sub_08F6D96C(p)->y;
            hit = 1;
        }
        break;
    case 3:
        if (sub_08F74CDC(p)->x > Right(&o->box) - 0x400) {
            sub_08F74CDC(p)->x = Right(&o->box) - 0x400;
            sub_08F6D96C(p)->x = -sub_08F6D96C(p)->x;
            hit = 1;
        }
        break;
    }
    return hit;
}
