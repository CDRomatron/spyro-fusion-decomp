typedef struct { s32 x, y; } Vec2;
typedef struct { s32 x, y, w, h; } Rect;
typedef struct {
    s32 pad0;
    s32 list;
    s32 *count;
    s32 *seed;
    Rect *area;
} Spawner;

u16 sub_08F6C0AC(s32 *seed, u32 n);
void sub_08F714CC(s32, s32);
s32 sub_08F71BFC(s32, s32, Vec2 *);
s32 sub_08F76138(s32);

void sub_08F71DA0(Spawner *o) {
    Vec2 v;
    v = (Vec2){0, 0};
    {
        Rect *a = o->area;
        s32 b = a->x;
        s32 t = sub_08F6C0AC(o->seed, a->w - 0x5000) + 0x2800;
        v.x = b + t;
    }
    {
        Rect *a = o->area;
        s32 b = a->y;
        s32 t = sub_08F6C0AC(o->seed, a->h - 0x5000) + 0x2800;
        v.y = b + t;
    }
    {
        s32 kind = sub_08F6C0AC(o->seed, 4);
        s32 l = o->list;
        sub_08F714CC(l, sub_08F71BFC(sub_08F76138(0x50), kind, &v));
    }
    (*o->count)++;
}
