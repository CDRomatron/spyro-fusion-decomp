typedef struct { s32 x, y; } V2;
void sub_08019870(void);
void sub_08019578(void *);
s32 sub_08014F20(void);
s32 sub_0801980C(void *);
void sub_08014C24(s32, s32);
void sub_0801B5F8(void *);
void *sub_08032E98(void *);
void sub_0802D18C(void *, void *);
void *sub_08036DBC(s32);
void sub_08024DB0(void *, s32);
extern u8 D_0805DB50[];
extern u8 D_080D26A4[];
extern u8 D_080D26A8[];
extern u8 D_080D26AC[];
extern u8 D_02004B18[];
extern void *D_02006F84;
extern V2 D_0805E55C;

typedef struct {
    u8 pad[0x38];
    void *m38;
} Obj38;

void sub_080255FC(void) { sub_08019870(); }

void sub_080255A4(Obj38 *o);

void sub_08025604(void *o, u8 *flags) {
    sub_08019578(o);
    if (*flags & 1) {
        s32 t = sub_08014F20();
        sub_08014C24(t, sub_0801980C(o) + 1);
        sub_0801B5F8(D_0805DB50);
    }
    sub_080255A4(o);
}

void sub_080255A4(Obj38 *o) {
    switch (sub_0801980C(o)) {
    case 0:
        sub_0802D18C(o->m38, sub_08032E98(D_080D26A4));
        break;
    case 1:
        sub_0802D18C(o->m38, sub_08032E98(D_080D26A8));
        break;
    case 2:
        sub_0802D18C(o->m38, sub_08032E98(D_080D26AC));
        break;
    }
}

typedef struct {
    void *vt;
    u8 b4;
    s32 m8;
    s32 mC;
    s32 m10;
    V2 a;
    V2 b;
    s32 m24;
    s32 m28;
    s32 m2C, m30, m34, m38, m3C, m40;
} Obj44;

static inline void Obj44_Init(Obj44 *o) {
    o->vt = D_02004B18;
    o->m8 = 0x100;
    o->mC = 0x100;
    o->b4 = 0;
    o->m3C = 0;
    o->m40 = 0;
    o->m38 = 0;
    o->m34 = 0;
    o->m30 = 0;
    o->m2C = 0;
    o->a = o->b = D_0805E55C;
    o->m10 = 0x200;
}

void sub_08025370(s32 arg) {
    void **p = &D_02006F84;
    Obj44 *o = sub_08036DBC(0x44);
    Obj44_Init(o);
    *p = o;
    sub_08024DB0(o, arg);
}
