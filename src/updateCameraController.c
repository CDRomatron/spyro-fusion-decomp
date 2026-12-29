typedef struct { s32 x, y; } Vec2;
typedef struct { u8 p[0x18]; s16 delta; s16 pad2; void (*fn)(void *, Vec2 *); } VT;
typedef struct { u8 p[0x20]; Vec2 pos; u8 pad[0x40]; VT *vt; } PObj;
typedef struct { u8 p[4]; u8 flag4; u8 p5[0xF]; Vec2 cur; Vec2 lim; Vec2 f24; PObj *f2C; PObj *f30; PObj *f34; PObj *f38; } AObj;
void updateCameraZoom(AObj *);

#define CALLV(o, a) ((o)->vt->fn((u8 *)(o) + (o)->vt->delta, (a)))

/**
 * Updates the camera controller: eases the current zoom/scroll position toward
 * the target limit when active, then propagates the position to child camera
 * objects via their vtable callbacks.
 */
void updateCameraController(AObj *camera)
{
    Vec2 pos;
    PObj *child;

    if (camera->flag4 != 0) {
        Vec2 *target = &camera->lim;
        if (camera->cur.x != target->x || camera->cur.y != target->y) {
            if (camera->cur.x < target->x && camera->cur.y < target->y) {
                camera->cur.x += 0x300;
                camera->cur.x = camera->cur.x > target->x ? target->x : camera->cur.x;
                camera->cur.y += 0x200;
                camera->cur.y = camera->cur.y > target->y ? target->y : camera->cur.y;
            } else if (camera->cur.x > target->x && camera->cur.y > target->y) {
                camera->cur.x -= 0x300;
                camera->cur.x = camera->cur.x < target->x ? target->x : camera->cur.x;
                camera->cur.y -= 0x200;
                camera->cur.y = camera->cur.y < target->y ? target->y : camera->cur.y;
            } else {
                goto call;
            }
        call:
            updateCameraZoom(camera);
        }
    }
    CALLV(camera->f2C, &camera->f24);
    child = camera->f2C;
    pos = child->pos;
    child = camera->f30;
    if (child != NULL)
        CALLV(child, &pos);
    child = camera->f34;
    if (child != NULL)
        CALLV(child, &pos);
    child = camera->f38;
    if (child != NULL)
        CALLV(child, &pos);
}
