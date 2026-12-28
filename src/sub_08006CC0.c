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
extern void *D_02006F84;
void sub_08006DE8(Cam *c);
void sub_08006EF4();
void sub_08006F00();
void sub_08006F10();
void sub_08006FC8();
void sub_08007008();
void sub_08007038();
void sub_08007068();
void sub_08007078();
void sub_0802520C(void *a, s32 x, s32 y);

static inline void CamVec_Add(CamVec *v, s32 x, s32 y)
{
    v->x += x;
    v->y += y;
}

void sub_08006CC0(Cam *c)
{
    switch (c->state) {
    case 0:
        sub_08007068(c);
        break;
    case 2:
        sub_08007038(c);
        break;
    case 1:
        sub_08007038(c);
    case 3:
        sub_08007008(c);
        break;
    case 4:
        sub_08006FC8(c);
        c->offset.y = -0x1400;
        break;
    case 6:
        sub_08006FC8(c);
    case 5:
        sub_08006F10(c);
        break;
    case 8:
        sub_08006F00(c);
        break;
    case 9:
        sub_08006EF4(c);
        break;
    case 7:
        break;
    }
    if (c->state != 7) {
        if (c->state == 8) {
            c->target = *(CamVec *)(c->obj + 0x178);
            c->target.x = c->pos.x + c->offset.x;
        } else if (c->state == 9) {
            c->target = *(CamVec *)(c->obj + 0x178);
            c->target.y = c->pos.y + c->offset.y;
        } else {
            u8 *obj = c->obj;
            c->target = *(CamVec *)(obj + 0x178);
            c->target.y += ((struct { u8 pad[5]; u8 height; } *)(obj + 0x170))->height << 7;
            {
                CamVec d = c->offset;
                CamVec *t = &c->target;
                t->x += d.x;
                t->y += d.y;
            }
        }
        sub_08007078(c);
    }
    if (c->f14 > 0)
        sub_08006DE8(c);
    else
        sub_0802520C(D_02006F84, c->pos.x, c->pos.y);
}
