typedef struct { s32 a, b, c; } Vec3;
#define gUnk_02006924 ((void *)0x02006924)
#define gUnk_0805F254 (*(const Vec3 *)0x0805F254)
#define gUnk_082A1C38 ((void *)0x082A1C38)
s32 sub_08005F00(void *);
s32 sub_08005F04(void *);
void sub_0802B0DC(u8 *, void *, s32);
void sub_0802D8D8(void *, s32);
void sub_0802FB48(void *);
extern void sub_080302B4(u8 *, s32 *, u8);
void *memset(void *, int, unsigned long);

typedef struct {
    u8 pad[0x1C0];
    u8 *p1C0;
    u8 pad2[0x1DC - 0x1C4];
    s32 state;
    s32 sub;
} Obj;

static inline void SetSub(Obj *o, s32 s) { o->sub = s; }

void sub_0802D9CC(Obj *obj) {
    Vec3 v;
    void *g = gUnk_02006924;

    if (sub_08005F04(g) != obj->state)
        sub_0802D8D8(obj, sub_08005F04(g));
    if (sub_08005F00(g) != obj->sub)
        SetSub(obj, sub_08005F00(g));
    switch (obj->state) {
    case 4:
        switch (sub_08005F00(g)) {
        case 2:
        case 3:
            v = gUnk_0805F254;
            sub_080302B4(obj, &v, sub_08005F00(g) == 2);
            break;
        case 1:
            memset(&v, 0, 12);
            sub_080302B4(obj, &v, sub_08005F00(g) == 2);
            break;
        }
        break;
    case 5:
        if (*obj->p1C0 != 0)
            sub_0802B0DC(obj->p1C0, gUnk_082A1C38, 0);
        break;
    }
end:
    sub_0802FB48(obj);
}
