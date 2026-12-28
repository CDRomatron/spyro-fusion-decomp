typedef struct { u8 pad0[0x15]; u8 count; } AnimDB;
typedef struct { s32 f0, f4; AnimDB *anim; s32 frame; } SprDB;
typedef struct {
    u8 pad0[0x1C0];
    SprDB *spr;
    u8 pad1C4[0x18];
    s32 state;
} ObjDB;
typedef struct { s32 x, y, z; } Vec3DB;

extern u8 D_02006924[];
extern u8 D_082A1C98[];
extern const Vec3DB D_0805F260;
s32 sub_08005EDC(void *, s32);
s32 sub_08005F00(void *);
s32 sub_08005F04(void *);
void sub_0802B00C(SprDB *, s32);
void sub_0802B0DC(SprDB *, void *, s32);
void sub_0802B1B0(SprDB *, s32);
void sub_0802FB48(ObjDB *);
extern void sub_080302B4(u8 *, s32 *, u8);
void *sub_0803BCFC(void *, s32, u32);

static inline void SyncFrame(SprDB *s) {
    sub_0802B1B0(s, sub_08005EDC(D_02006924, s->anim->count));
}

void sub_0802DB18(ObjDB *o) {
    Vec3DB v;
    if (sub_08005F04(D_02006924) != o->state) {
        s32 state = sub_08005F04(D_02006924);
        switch (state) {
        case 1:
            sub_0802B0DC(o->spr, D_082A1C98, 0);
            SyncFrame(o->spr);
            sub_0802B00C(o->spr, 2);
            break;
        case 5:
        case 6:
            sub_0803BCFC(&v, 0, sizeof(v));
            sub_080302B4(o, &v, 0);
            break;
        }
        o->state = state;
    }
    switch (o->state) {
    case 4:
        switch (sub_08005F00(D_02006924)) {
        case 2:
        case 3:
            v = D_0805F260;
            sub_080302B4(o, &v, sub_08005F00(D_02006924) == 2);
            break;
        case 1:
            sub_0803BCFC(&v, 0, sizeof(v));
            sub_080302B4(o, &v, sub_08005F00(D_02006924) == 2);
            break;
        }
        SyncFrame(o->spr);
        break;
    case 3:
        SyncFrame(o->spr);
        break;
    }
    sub_0802FB48(o);
}
