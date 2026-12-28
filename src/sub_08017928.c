typedef struct Spr Spr;
void sub_0802B0DC(Spr *, void *, s32);
void sub_0802B1B0(Spr *, s32);
typedef struct { u8 pad[0x1C0]; Spr *spr; u8 pad2[0x18]; s32 state; } Obj;

void sub_08017928(Obj *o, s32 state) {
    switch (state) {
    case 1:
        sub_0802B0DC(o->spr, (void *)0x082A2010, 0);
        break;
    case 5:
        sub_0802B1B0(o->spr, 0);
        sub_0802B0DC(o->spr, (void *)0x082A1FF8, 0);
        break;
    case 6:
        sub_0802B1B0(o->spr, 0);
        sub_0802B0DC(o->spr, (void *)0x082A2028, 0);
        break;
    }
    o->state = state;
}
