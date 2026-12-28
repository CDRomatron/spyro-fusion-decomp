typedef struct { s32 f0, f4, f8, frame; } SprB5;
typedef struct {
    u8 pad0[0x1C0];
    SprB5 *spr;
    u8 pad1C4[0x18];
    s32 state;
    u8 pad1E0[4];
    s32 timer;
} ObjB5;

extern u8 D_02006924[];
s32 sub_0800025C(s32, s32);
s32 sub_08005F04(void *);
s32 sub_08005F1C(void *);
s32 sub_08005F20(void *);
void sub_0800B6F0(ObjB5 *);
void sub_0802B00C(SprB5 *, s32);
void sub_0802B09C(SprB5 *, s32);
void sub_0802B1B0(SprB5 *, s32, s32);
void sub_0802FB48(ObjB5 *);

void sub_0800B5CC(ObjB5 *o) {
    if (sub_08005F04(D_02006924) != o->state) {
        s32 state = sub_08005F04(D_02006924);
        switch (state) {
        case 1:
            sub_0802B00C(o->spr, 2);
            break;
        case 6:
            sub_0802B00C(o->spr, 2);
            break;
        case 4:
            sub_0802B00C(o->spr, 0);
            break;
        case 3:
            sub_0802B00C(o->spr, 2);
            break;
        case 5:
            sub_0802B00C(o->spr, 2);
            break;
        }
        o->state = state;
    }
    switch (o->state) {
    case 3:
        sub_0802B09C(o->spr, 100);
        break;
    case 4: {
        s32 a = sub_08005F20(D_02006924);
        s32 pct = sub_0800025C(a, sub_08005F1C(D_02006924)) * 100;
        sub_0802B09C(o->spr, pct + 50);
        break;
    }
    case 5:
        break;
    }
    if (o->timer > 0) {
        o->timer--;
    } else {
        SprB5 **pp = &o->spr;
        s32 frame = (*pp)->frame;
        if (frame == 0xF || frame == 0x1E || frame == 0x26) {
            sub_0802B1B0(*pp, (*pp)->frame + 1, frame);
            sub_0800B6F0(o);
        }
    }
    sub_0802FB48(o);
}
