typedef struct { s32 x, y; } Point;
typedef struct { s32 a, b; } Pair;
extern Point *sub_08030C00(Point *, u8 *);
extern void sub_08030F80(u8 *);
typedef struct {
    u8 pad0[0x1E4];
    Pair out;
    u8 pad1[0x40];
    s32 scale;
    u8 pad2[0x10];
    u8 f240, f241;
} Obj;

void sub_08030A84(Obj *o) {
    s32 sp[2];
    u8 *pf = &o->f240;
    u8 *pq;
    if (*pf) {
        pq = &o->f241;
        if (*pq) {
            s32 *ps = (s32 *)(pf - 0x14);
            s32 v = *ps + 0x80;
            *ps = v;
            if (v > 0x1FFF) { *ps = 0x2000; goto toggle; }
        } else {
            s32 *ps = &o->scale;
            s32 v = *ps - 0x80;
            *ps = v;
            if (v <= 0) { *ps = 0; goto toggle; }
        }
    }
    goto done;
toggle:
    *pq ^= 1;
done:
    {
        Pair *pout = &o->out;
        sub_08030C00((Point *)sp, (u8 *)o);
        *pout = *(Pair *)sp;
    }
    sub_08030F80((u8 *)o);
}
