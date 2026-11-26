void sub_0803BC14(void *, void *, s32);
void sub_08014F20(void);
s32 sub_08014E0C(void);
void sub_08018350(void *, s32, s32, s32, s32);

typedef struct { s32 a, b, c; } Tri;

typedef struct Obj {
    void *vt;
    s32 x4;
    s32 x8;
    s32 xC;
    s32 x10;
    s32 x14;
    s32 x18;
    Tri pos;
    Tri vel;
    s32 x34;
    u8 x38;
    u8 x39;
} Obj;

Obj *sub_0801A3AC(Obj *this, s32 a1, s32 a2, s32 a3, Tri *pos, Tri *vel, s32 p7) {
    char buf[5];

    this->vt = (void *)0x020036F0;
    this->x8 = a1;
    this->xC = a2;
    this->x10 = a3;
    this->x14 = 0;
    this->x18 = 0;
    this->x34 = p7;
    this->x38 = 0;
    this->x39 = 0;
    this->pos = *pos;
    this->vel = *vel;
    sub_0803BC14(buf, (void *)0x0805E130, 5);
    sub_08014F20();
    switch (sub_08014E0C()) {
    case 0: buf[3] = 'A'; break;
    case 1: buf[3] = 'B'; break;
    case 2: buf[3] = 'C'; break;
    case 3: buf[3] = 'D'; break;
    case 4: buf[3] = 'E'; break;
    }
    sub_08018350(buf, 0, 0, 0, 0);
    this->x4 = 0;
    return this;
}
