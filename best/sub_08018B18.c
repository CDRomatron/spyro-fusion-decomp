typedef struct { s32 x, y; } Vec18B18;
typedef struct {
    u8 pad[0x10];
    Vec18B18 pos;
    u8 pad2[0x5C - 0x18];
    s32 kx, ky;
} Obj18B18;
void sub_08018B18(Obj18B18 *o, Vec18B18 *v) {
    Vec18B18 d;
    d.x = v->x - o->pos.x;
    d.y = v->y - o->pos.y;
    v->x = o->pos.x + ((o->kx * d.x) >> 8);
    v->y = o->pos.y + ((o->ky * d.y) >> 8);
}
