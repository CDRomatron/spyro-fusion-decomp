typedef struct { s32 x, y; } Vec2;
typedef struct { u8 p[0x18]; s16 delta; s16 pad2; void (*fn)(void *, Vec2 *); } VT;
typedef struct { u8 p[0x20]; Vec2 pos; u8 pad[0x40]; VT *vt; } PObj;
typedef struct { u8 p[4]; u8 flag4; u8 p5[0xF]; Vec2 cur; Vec2 lim; Vec2 f24; PObj *f2C; PObj *f30; PObj *f34; PObj *f38; } AObj;
void updateCameraZoom(AObj *);

#define CALLV(o, a) ((o)->vt->fn((u8 *)(o) + (o)->vt->delta, (a)))

void sub_08024CC4(AObj *o)
{
    Vec2 sp;
    PObj *p;

    if (o->flag4 != 0) {
        Vec2 *lim = &o->lim;
        if (o->cur.x != lim->x || o->cur.y != lim->y) {
            if (o->cur.x < lim->x && o->cur.y < lim->y) {
                o->cur.x += 0x300;
                o->cur.x = o->cur.x > lim->x ? lim->x : o->cur.x;
                o->cur.y += 0x200;
                o->cur.y = o->cur.y > lim->y ? lim->y : o->cur.y;
            } else if (o->cur.x > lim->x && o->cur.y > lim->y) {
                o->cur.x -= 0x300;
                o->cur.x = o->cur.x < lim->x ? lim->x : o->cur.x;
                o->cur.y -= 0x200;
                o->cur.y = o->cur.y < lim->y ? lim->y : o->cur.y;
            } else {
                goto call;
            }
        call:
            updateCameraZoom(o);
        }
    }
    CALLV(o->f2C, &o->f24);
    p = o->f2C;
    sp = p->pos;
    p = o->f30;
    if (p != NULL)
        CALLV(p, &sp);
    p = o->f34;
    if (p != NULL)
        CALLV(p, &sp);
    p = o->f38;
    if (p != NULL)
        CALLV(p, &sp);
}
