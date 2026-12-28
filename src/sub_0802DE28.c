typedef struct { s32 a, b, c; } Vec3;
s32 sub_08005F00(void *);
s32 sub_08005F04(void *);
void sub_08029B0C(s32, void *, s32);
s32 sub_08029C8C(void);
void sub_0802DD0C(void *, s32);
void sub_0802FB48(void *);
extern void sub_080302B4(u8 *, s32 *, u8);
void *memset(void *, int, unsigned long);

typedef struct {
    u8 pad[0x1DC];
    s32 state;
    s32 sub;
} Obj;

extern u8 gUnknown_02006C04[];
static inline void SetSub(Obj *o, s32 s) { o->sub = s; }

void sub_0802DE28(Obj *obj) {
    Vec3 v;
    void *g = (void *)0x02006924;

    if (sub_08005F04(g) != obj->state)
        sub_0802DD0C(obj, sub_08005F04(g));
    if (sub_08005F00(g) != obj->sub)
        SetSub(obj, sub_08005F00(g));
    if (obj->state == 4) {
        switch (sub_08005F00(g)) {
        case 2:
        case 3:
            v = *(const Vec3 *)0x0805F26C;
            sub_080302B4(obj, &v, sub_08005F00(g) == 2);
            break;
        case 1:
            memset(&v, 0, 12);
            sub_080302B4(obj, &v, sub_08005F00(g) == 2);
            break;
        }
        if (gUnknown_02006C04[0xC] & 1) {
            sub_08029B0C(sub_08029C8C(), (void *)0x080E8A08, 0x100);
            sub_08029B0C(sub_08029C8C(), (void *)0x080E89F0, 0x100);
        }
    }
    sub_0802FB48(obj);
}
