typedef struct { s32 x, y, z; } Vec7008;
typedef struct {
    u8 pad0[0x178];
    Vec7008 pos;
} Target7008;
typedef struct {
    Target7008 *target;
    s32 x;
    s32 y;
    u8 padC[0x1C];
    s32 dx;
    s32 dy;
} Obj7008;

void sub_08007038(Obj7008 *o) {
    Vec7008 *p = &o->target->pos;
    s32 v = o->x - p->x;

    o->dx = v;
    if (v < -0xF00)
        v = -0xF00;
    o->dx = v;
    if (v > 0xF00)
        v = 0xF00;
    o->dx = v;
}
