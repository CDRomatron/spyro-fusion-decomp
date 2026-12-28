typedef struct { s32 x, y, z; } Vec3;
typedef struct {
    u8 pad0[0x1C0];
    u8 *anim;
    u8 pad1C4[0x18];
    s32 f1DC;
    s32 f1E0;
} Obj;
extern u8 D_02006924[];
extern const Vec3 D_0805F278;
s32 sub_08005F00(void *);
s32 sub_08005F04(void *);
void sub_08005F08(void *, s32);
void sub_0802DF70(void *, s32);
void sub_0802E16C();
void sub_0802FB48(void *);
extern void sub_080302B4(u8 *, s32 *, u8);
void *sub_0803BCFC(void *, s32, u32);

static inline s32 IsTwo(void) {
    s32 n = sub_08005F00(D_02006924);
    s32 r = 0;
    if (n == 2)
        r = 1;
    return r;
}

void sub_0802E064(Obj *o) {
    Vec3 v;
    sub_0802E16C(o);
    if (sub_08005F04(D_02006924) != o->f1DC)
        sub_0802DF70(o, sub_08005F04(D_02006924));
    {
        if (sub_08005F00(D_02006924) != o->f1E0) {
            s32 t;
            do { t = sub_08005F00(D_02006924); } while (0);
            o->f1E0 = t;
        }
    }
    switch (o->f1DC) {
    case 2:
        if (*o->anim != 0)
            sub_08005F08(D_02006924, 4);
        break;
    case 3:
    case 4:
        switch (sub_08005F00(D_02006924)) {
        case 2:
        case 3:
            v = D_0805F278;
            sub_080302B4(o, &v, IsTwo());
            break;
        case 1:
            sub_0803BCFC(&v, 0, 0xC);
            sub_080302B4(o, &v, IsTwo());
            break;
        }
        break;
    }
    sub_0802FB48(o);
}
