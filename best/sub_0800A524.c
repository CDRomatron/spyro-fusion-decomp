typedef struct { s32 x, y, z; } Vec3s32;
typedef struct { s32 hdr; Vec3s32 pos; } Ent6C04;
extern Ent6C04 D_02006C04;
typedef struct { s32 a, b, c, d; } Rect6988;
extern Rect6988 D_02006988;
extern u8 D_080E88C4[];
extern u8 D_0805DC1C[];
void *sub_08029C8C(void);
void sub_08029B0C(void *, void *, s32);
void sub_08027BE4(void *);
u8 sub_08027BD8(void *);
void sub_0801B5F8(void *);

Vec3s32 sub_0800A468(void) {
    return D_02006C04.pos;
}

void sub_0800A448(void) {
    D_02006988.a = 0;
    D_02006988.b = 0x800;
    D_02006988.c = 0xF000;
    D_02006988.d = 0x9000;
}

void sub_0800A4A0(u8 *p, void *q) {
    if (p[0x6C] == 0) {
        if (p[0x6D] == 0) {
            sub_08029B0C(sub_08029C8C(), D_080E88C4, 0x100);
            sub_08027BE4(q);
            p[0x6C] = 1;
        }
        if (p[0x6C] == 0)
            return;
    }
    if (sub_08027BD8(q) && p[0x6D] == 0)
        sub_0801B5F8(D_0805DC1C);
}

s32 sub_0800A524(void *p, s32 x) {
    switch (x) {
    case 1: return 0x30;
    case 2: return 0x54;
    case 3: return 0x78;
    case 4: return 0x9C;
    case 5: return 0xC0;
    }
    return x;
}
