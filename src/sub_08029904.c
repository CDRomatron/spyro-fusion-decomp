extern void sub_08029A7C(void *, s32);
extern void gaxCalcMemorySize(void *);
extern void GAX2_new(void *);
extern s32 sub_080375BC(void *);
extern void sub_08038588(s32, s32);
extern void sub_08038BE8();
extern u8 D_02000EC8;
extern s32 D_02006FD8;
extern s32 D_080D94A0;
extern u8 D_0820A4A4[];

typedef struct {
    s32 state;
    s32 f04;
    s32 f08;
    u8 p0C[4];
    s32 f10;
    u8 p14[0x4C];
    s32 f60;
    u8 p64[4];
    u16 f68;
    u8 p6A[6];
    u16 f70;
    u16 f72;
    u8 p74[0x1C];
    void *f90;
    s32 f94;
    u8 p98[4];
    u8 f9C;
} Obj;

static inline s32 IsPlaying(Obj *o) { return o->state == 1; }
static inline u8 IsStopped(Obj *o) { return o->state == 0; }

static inline void Stop(Obj *o) {
    u8 s = IsStopped(o);
    if (s == 0) {
        o->state = s;
        sub_08038BE8();
        D_02000EC8 = s;
        o->f04 = D_080D94A0;
    }
}

void sub_08029904(Obj *o, s32 a) {
    u8 *p;
    if (!IsPlaying(o) || a != o->f04) {
        Stop(o);
        p = (u8 *)o + 0x60;
        GAX2_new(p);
        o->f9C = 0;
        o->f60 = D_02006FD8;
        o->f94 = a;
        o->f68 = 0x3D99;
        o->f90 = D_0820A4A4;
        o->f08 = 0;
        o->f72 = 0;
        o->f70 = 2;
        gaxCalcMemorySize(p);
        if ((sub_080375BC(p) << 24) != 0) {
            o->f04 = a;
            sub_08029A7C(o, 0x100);
            sub_08038588(-1, o->f10);
            D_02000EC8 = 1;
            o->state = 1;
        }
    }
}
