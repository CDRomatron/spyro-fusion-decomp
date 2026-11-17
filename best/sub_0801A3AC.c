void sub_0803BC14(void *, void *, s32);
void sub_08014F20(void);
s32 sub_08014E0C(void);
void sub_08018350(void *, s32, s32, s32);

typedef struct { s32 a, b, c; } Tri;

void sub_0801A3AC(u8 *this, s32 a1, s32 a2, s32 a3, Tri *p5, Tri *p6, s32 p7) {
    volatile s32 z;
    u8 buf[8];
    s32 v;

    *(void **)this = (void *)0x020036F0;
    *(s32 *)(this + 8) = a1;
    *(s32 *)(this + 0xC) = a2;
    *(s32 *)(this + 0x10) = a3;
    *(s32 *)(this + 0x14) = 0;
    *(s32 *)(this + 0x18) = 0;
    *(s32 *)(this + 0x34) = p7;
    this[0x38] = 0;
    this[0x39] = 0;
    *(Tri *)(this + 0x1C) = *p5;
    *(Tri *)(this + 0x28) = *p6;
    sub_0803BC14(buf, (void *)0x0805E130, 5);
    sub_08014F20();
    v = sub_08014E0C();
    switch (v) {
    case 0: buf[3] = 0x41; break;
    case 1: buf[3] = 0x42; break;
    case 2: buf[3] = 0x43; break;
    case 3: buf[3] = 0x44; break;
    case 4: buf[3] = 0x45; break;
    }
    z = 0;
    sub_08018350(buf, 0, 0, 0);
    *(s32 *)(this + 4) = 0;
}
