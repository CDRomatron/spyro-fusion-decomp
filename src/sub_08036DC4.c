u32 sub_08036848(u32 *p) {
    u32 v = *p;
    u32 r = v >> 8;
    if (((v << 24) >> 28) == 0)
        r -= 4;
    return r;
}

typedef struct { s32 a, b, c, d, e; } S;
extern S D_0200A0C8;
void sub_08036DA4(void);
void sub_080364A0(void) {
    if (D_0200A0C8.a != 0) sub_08036DA4();
}

s32 sub_08036DAC(s32);
void sub_08036480(void) {
    D_0200A0C8.b = 0;
    D_0200A0C8.c = 0;
    D_0200A0C8.d = 0;
    D_0200A0C8.e = 0x10;
    D_0200A0C8.a = sub_08036DAC(0x20);
}

void sub_08036DC4(void) {
}
