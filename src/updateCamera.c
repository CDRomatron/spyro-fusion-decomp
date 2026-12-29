typedef struct { s32 x, y; } CamVec;
typedef struct {
    u8 *obj;
    CamVec pos;
    CamVec target;
    s32 f14;
    u8 pad18[0x10];
    CamVec offset;
    s32 state;
} Cam;
extern void *gCamera;
void applyCameraShake(Cam *camera);
void sub_08006EF4();
void sub_08006F00();
void sub_08006F10();
void sub_08006FC8();
void sub_08007008();
void sub_08007038();
void sub_08007068();
void sub_08007078();
void setCameraPosition(void *a, s32 x, s32 y);

static inline void CamVec_Add(CamVec *v, s32 x, s32 y)
{
    v->x += x;
    v->y += y;
}

/**
 * Updates the camera based on its current state, tracks the followed object's
 * position with offsets, then applies the camera position to the display.
 */
void updateCamera(Cam *camera)
{
    switch (camera->state) {
    case 0:
        sub_08007068(camera);
        break;
    case 2:
        sub_08007038(camera);
        break;
    case 1:
        sub_08007038(camera);
    case 3:
        sub_08007008(camera);
        break;
    case 4:
        sub_08006FC8(camera);
        camera->offset.y = -0x1400;
        break;
    case 6:
        sub_08006FC8(camera);
    case 5:
        sub_08006F10(camera);
        break;
    case 8:
        sub_08006F00(camera);
        break;
    case 9:
        sub_08006EF4(camera);
        break;
    case 7:
        break;
    }
    if (camera->state != 7) {
        if (camera->state == 8) {
            camera->target = *(CamVec *)(camera->obj + 0x178);
            camera->target.x = camera->pos.x + camera->offset.x;
        } else if (camera->state == 9) {
            camera->target = *(CamVec *)(camera->obj + 0x178);
            camera->target.y = camera->pos.y + camera->offset.y;
        } else {
            u8 *obj = camera->obj;
            camera->target = *(CamVec *)(obj + 0x178);
            camera->target.y += ((struct { u8 pad[5]; u8 height; } *)(obj + 0x170))->height << 7;
            {
                CamVec d = camera->offset;
                CamVec *t = &camera->target;
                t->x += d.x;
                t->y += d.y;
            }
        }
        sub_08007078(camera);
    }
    if (camera->f14 > 0)
        applyCameraShake(camera);
    else
        setCameraPosition(gCamera, camera->pos.x, camera->pos.y);
}
