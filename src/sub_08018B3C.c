typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad[0x20]; Vec2 pos; } Obj;
extern void sub_08018AB4(Obj *, Vec2 *);
void sub_08018B3C(Obj *o, Vec2 *v) {
    o->pos = *v;
    sub_08018AB4(o, &o->pos);
}
