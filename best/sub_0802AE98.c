extern u8 D_0200716C[];
extern u8 D_0805F188[];
extern u8 D_0805F1A0[];
extern u8 D_02000F70[];
void sub_08036D90(void *, void *, s32);
void sub_0802D210(void *, void *, void *, void *, void *);
void sub_0802D1B0(void *);
typedef struct { u8 b[0x128]; } Big;
typedef struct { s32 w[6]; } Quad6;
void sub_0802AE98(u8 *arg0) {
    u8 sp4[0x10];
    Quad6 sp14;
    Big sp2C;
    sub_08036D90(sp4, D_0805F1A0, *(s32 *)(arg0 + 0x80));
    {
        s32 c = 0xF0, d = 0xA0;
        void *a5 = D_0805F188;
        void *a4 = D_0200716C;
        sp14.w[0] = 0x30; sp14.w[1] = 0x40; sp14.w[2] = c; sp14.w[3] = d;
        sub_0802D210(&sp2C, sp4, &sp14, a4, a5);
    }
    sub_0802D1B0(&sp2C);
    *(u32 *)&sp2C = (u32)D_02000F70;
}
