typedef struct { u8 pad[0x1C0]; void *p; u8 pad2[0x18]; s32 state; } Obj;
extern u8 D_082A20A0[], D_082A20B8[], D_082A20D0[], D_082A20E8[];
void sub_0802B0DC(void *, void *, s32);
void sub_0802B00C(void *, s32);
void sub_0802B1B0(void *, s32);
static inline void C1(Obj *o) { sub_0802B1B0(o->p, 0); }
static inline void C2(Obj *o, void *d) { sub_0802B0DC(o->p, d, 0); }
static inline void C3(Obj *o) { sub_0802B00C(o->p, 0); }

void sub_0800B908(Obj *o, s32 state) {
    switch (state) {
    case 1: C2(o, D_082A20E8); C3(o); break;
    case 3: C1(o); C2(o, D_082A20E8); C3(o); break;
    case 4: C1(o); C2(o, D_082A20B8); C3(o); break;
    case 5: C1(o); C2(o, D_082A20A0); C3(o); break;
    case 6: C1(o); C2(o, D_082A20D0); C3(o); break;
    }
    o->state = state;
}
