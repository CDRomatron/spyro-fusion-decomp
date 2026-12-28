typedef struct { s32 x, y; } V2;
u16 sub_08000248(s32);
s32 sub_0800025C(s32, u16);
typedef struct { u8 pad[0x1E0]; V2 vel; u8 pad2[0xC]; s32 maxSpeed; } Obj;

static inline u16 Len(V2 *v) { return sub_08000248(v->x * v->x + v->y * v->y); }

void sub_08001610(Obj *o, s32 max) {
    V2 *v = &o->vel;
    if (Len(v) > max) {
        u16 l = Len(v);
        s32 k = (sub_0800025C(0x10000, l) * max) >> 8;
        v->x = (k * v->x) >> 8;
        o->vel.y = (k * o->vel.y) >> 8;
        o->maxSpeed = max;
    }
}
