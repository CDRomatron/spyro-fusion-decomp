typedef struct { s32 x, y; } Vec2;
typedef struct {
    s32 f0;
    Vec2 pos;
    s32 fC;
    s32 f10;
    s32 amplitude;
    s32 mask;
    s32 decay;
    s32 timer;
    s32 axis;
} Shake;

extern void *gCamera;
Vec2 *getCameraMinBound(void *);
Vec2 *getCameraMaxBound(void *);
void setCameraPosition(void *, s32 x, s32 y);

/**
 * Applies the active camera shake effect: oscillates an offset on the selected axis, decays amplitude
 * over time, clamps to camera bounds, and writes the shaken camera position.
 */
void applyCameraShake(Shake *shake)
{
    s32 offset;
    Vec2 pos;

    if (shake->timer & shake->mask) {
        offset = shake->amplitude;
    } else {
        offset = -shake->amplitude;
        shake->amplitude -= shake->decay;
    }
    shake->timer++;
    pos = shake->pos;
    switch (shake->axis) {
    case 0:
        break;
    case 1:
        if (pos.x < getCameraMinBound(gCamera)->x + shake->amplitude)
            pos.x = getCameraMinBound(gCamera)->x + shake->amplitude;
        if (pos.x > getCameraMaxBound(gCamera)->x - shake->amplitude)
            pos.x = getCameraMaxBound(gCamera)->x - shake->amplitude;
        setCameraPosition(gCamera, offset + pos.x, pos.y);
        break;
    case 2:
        if (pos.y < getCameraMinBound(gCamera)->y + shake->amplitude)
            pos.y = getCameraMinBound(gCamera)->y + shake->amplitude;
        if (pos.y > getCameraMaxBound(gCamera)->y - shake->amplitude)
            pos.y = getCameraMaxBound(gCamera)->y - shake->amplitude;
        setCameraPosition(gCamera, pos.x, offset + pos.y);
        break;
    }
}
