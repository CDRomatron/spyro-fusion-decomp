struct Q2 { u8 pad[0x15]; u8 x15; };
struct Q1 { u8 pad[8]; struct Q2 *x8; };
struct O175 { u8 pad0[0x1C0]; struct Q1 *x1C0; u8 pad1[0x18]; s32 x1DC; s32 x1E0; };
struct M175 { s32 a; s32 cmd; };
extern u8 D_02006924[];
s32 sub_08005F08(void *, s32);
u8 sub_0800DC50(struct O175 *);
void sub_0802B1B0(struct Q1 *);

u8 sub_080175E0(struct O175 *o, struct M175 *m) {
    u8 r5;
    s32 t;
    if (m->cmd == 0x27) {
        goto a;
    }
    if (m->cmd == 0x29) {
        goto b;
    }
    r5 = sub_0800DC50(o);
    goto clamp;
a:
    t = o->x1E0 + 1;
    o->x1E0 = t;
    o->x1DC = t;
    goto set;
b:
    o->x1DC--;
    o->x1E0--;
set:
    r5 = 1;
clamp:
    if (o->x1DC <= 0) {
        o->x1DC = 0;
    }
    if (o->x1E0 <= 0) {
        o->x1E0 = 0;
    }
    if (o->x1DC < o->x1C0->x8->x15) {
        sub_0802B1B0(o->x1C0);
    } else {
        sub_08005F08(D_02006924, 5);
    }
    return r5;
}
