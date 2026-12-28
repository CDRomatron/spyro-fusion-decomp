typedef struct { s16 adj; s16 pad; s32 fn; } VEntry;
typedef struct { u8 pad[8]; u8 *x8; s32 xC; } Anim;
typedef struct { u8 *vt; } VObj;
typedef struct Obj {
    u8 pad[0x1C0];
    Anim *x1C0;
    u8 pad1C4[0x1DC - 0x1C4];
    s32 x1DC;
    VObj *x1E0;
} Obj;
void sub_0802B1B0(Anim *, s32);
void sub_0802B0DC(Anim *, void *, s32);
void sub_0802B00C(Anim *, s32);
void sub_0802FB48(Obj *);
void sub_08000278(void *, s32);
extern s32 sub_08005EDC(void *, s32);
s32 sub_08005F04(void *);
void sub_0801719C(Obj *);
extern u8 D_02006C04[];
extern u8 D_02006924[];
extern u8 D_082A1F38[];

static inline s32 GetMode(Obj *o) { return o->x1DC; }
static inline VObj *Child(Obj *o) { return o->x1E0; }

static inline void VCall(VObj *o, s32 off) {
    VEntry *e = (VEntry *)(o->vt + off);
    sub_08000278((u8 *)o + e->adj, e->fn);
}

void sub_080170E0(Obj *o) {
    s32 m;
    Anim *a;

    if (sub_08005F04(D_02006924) != GetMode(o)) {
        m = sub_08005F04(D_02006924);
        if (m == 1) {
            Anim **slot = &o->x1C0;
            sub_0802B1B0(*slot, 0);
            sub_0802B0DC(*slot, D_082A1F38, 0);
            sub_0802B00C(*slot, 2);
        }
        o->x1DC = m;
    }
    switch (o->x1DC) {
    case 3:
    case 4: {
        Anim **s = &o->x1C0;
        s32 f = (*s)->xC;
        Anim **s2 = s;
        if (f > 0x22) {
            VCall(Child(o), 0x10);
            if (D_02006C04[0xC] & 2)
                sub_0801719C(o);
        }
        a = *s2;
        sub_0802B1B0(a, sub_08005EDC(D_02006924, a->x8[0x15]));
        break;
    }
    }
    sub_0802FB48(o);
}
