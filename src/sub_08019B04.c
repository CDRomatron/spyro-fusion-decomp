typedef struct { s32 a, b; } Vec2i;
typedef struct { s32 f0; Vec2i pos; } T19B04;
typedef struct { u8 pad[0x134]; T19B04 *f134; } O19B04;
void sub_0802D17C(u8 *o, Vec2i *v);
void sub_08019B04(O19B04 *o, Vec2i *p) {
    Vec2i v = *p;
    Vec2i w = v;
    w.a += 0x78;
    o->f134->pos = w;
    sub_0802D17C((u8 *)o, p);
}
