typedef struct { u8 active; u8 pad[7]; s32 anim; } Anim;

typedef struct {
    u8 flags;
    u16 t1;
    u16 t2;
} __attribute__((packed)) State;

typedef struct {
    u8 pad0[0x5C];
    State st;
    u8 pad61[0xBC - 0x61];
    Anim anim;
    u8 padC8[0x10C - 0xC8];
    s32 a10C;
    s32 a110;
    s32 a114;
    s32 a118;
    s32 a11C;
    s32 a120;
} Obj;

extern s32 D_03003120;
s32 sub_08F6D658(s32, s32);
void sub_08F740DC(Anim *, s32, s32);

static inline void Check(Anim *p, Obj *o, s32 a) {
    if (p->active)
        sub_08F740DC(p, a, 0);
    if (a == sub_08F6D658(D_03003120, 0x12)) {
        s32 c = p->anim;
        if (c == o->a11C || c == o->a118 || c == o->a120 || c == o->a110)
            sub_08F740DC(p, a, 0);
    }
}

void sub_08F73850(Obj *o) {
    s32 a = sub_08F6D658(D_03003120, 0x12);

    if (o->st.flags & 0xF0) {
        switch (o->st.flags >> 4) {
        case 1:
        case 2:
        case 3:
            a = o->a11C;
            break;
        case 4:
            break;
        case 5:
            a = o->a118;
            break;
        case 6:
            a = o->a120;
            break;
        case 7:
            a = o->a110;
            break;
        }
    } else if (o->st.t1 > 0x3B) {
        a = o->a10C;
    } else if (o->st.t2 == 0x3C) {
        a = o->a114;
        sub_08F740DC(&o->anim, a, 0);
    }
    Check(&o->anim, o, a);
}
