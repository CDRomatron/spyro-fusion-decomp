extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, void *, s32);
extern u8 D_080E8A80[];

typedef struct {
    u32 lo : 2;
    u32 f4 : 1;
    u32 f8 : 1;
    u32 timer : 16;
    u32 hi : 12;
} Flags;

typedef struct {
    u8 pad[0x238];
    Flags fl;
} Obj;

void sub_0802709C(Obj *o) {
    if (o->fl.timer != 0 && o->fl.timer != 0) {
        o->fl.timer--;
        if (o->fl.f8 == 0 && o->fl.f8 == 0) {
            u32 t = o->fl.timer;
            if (t > 59)
                t = 59;
            o->fl.timer = t;
        }
    }
    if (o->fl.f4 && o->fl.f8 && o->fl.timer == 0) {
        sub_08029B0C(sub_08029C8C(), D_080E8A80, 0x100);
        o->fl.timer = 360;
    }
}
