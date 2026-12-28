typedef struct { s32 x, y; } PointB8CC;
typedef struct {
    u8 pad0[0x178];
    s32 x;
    s32 y;
} TargetB8CC;
typedef struct {
    s32 f0;
    s32 count;
    s32 f8;
    PointB8CC *points;
    s32 f10;
    s32 f14;
    TargetB8CC *target;
    u8 pad1C[8];
    s32 f24;
    u8 f28;
    u8 f29;
} ObjB8CC;

void sub_0802B8CC(ObjB8CC *o, u8 flag) {
    s32 on = flag;

    on ^= 1;
    o->f29 = on;
    if (on) {
        s32 *p = &o->target->x;
        PointB8CC pt = *(PointB8CC *)p;
        s32 i = 0;

        for (; i < o->count; i++)
            o->points[i] = pt;
        o->f24 = 0;
    }
}
