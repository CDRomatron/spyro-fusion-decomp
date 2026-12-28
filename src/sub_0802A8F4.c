struct Rect { s32 x, y, w, h; Rect(s32 ax, s32 ay, s32 aw, s32 ah) { x = ax; y = ay; w = aw; h = ah; } };
struct View { void *vt; u8 pad[0x24]; };
struct LevelInfo { u8 *name; s32 a, b; };
struct Menu {
    u8 pad[0x68];
    s32 f68;
    u8 pad6C[0x10];
    s32 f7C;
    s32 f80;
    u32 f84;
};

extern "C" {
extern u8 D_0200716C[], D_0200710C[], D_02000F70[];
extern u8 D_0805F188[], D_0805F18C[], D_0805F190[], D_0805F194[], D_0805F19C[];
extern u8 D_080D2728[], D_080D272C[], D_080D2734[], D_080D2758[], D_080D276C[], D_080D2770[];
extern LevelInfo D_0805F898[];

void sub_0801B470(void *);
void sub_080212D0(View *);
void sub_0802AE98(Menu *);
void sub_0802AEE8(Menu *);
void sub_0802AF34(Menu *, u8 *, Rect, void *, void *);
u8 *sub_08032E98(void *);
void sub_08036D90(u8 *, u8 *, ...);
void sub_0802A8F4(Menu *o);
}

void sub_0802A8F4(Menu *o)
{
    View v;

    sub_080212D0(&v);
    switch (o->f84) {
    case 0:
    case 1:
        sub_0802AF34(o, sub_08032E98(D_080D276C), Rect(0x28, 0x8C, 0xF0, 0xA0), D_0200716C, D_0805F188);
    case 2:
        sub_0802AEE8(o);
        sub_0802AE98(o);
        sub_0802AF34(o, D_0805F18C, Rect(0x30, 0x58, 0xF0, 0xA0), D_0200716C, D_0805F188);
        break;
    case 3: {
        sub_0802AF34(o, sub_08032E98(D_080D2728), Rect(0, 0x20, 0xF0, 0xA0), D_0200710C, D_0805F190);
        u8 buf[0x30];
        sub_08036D90(buf, D_0805F194, sub_08032E98(D_0805F898[o->f68].name), sub_08032E98(D_080D2770));
        sub_0802AF34(o, buf, Rect(0, 0x40, 0xF0, 0xA0), D_0200710C, D_0805F190);
        sub_08036D90(buf, D_0805F19C, sub_08032E98(D_080D2758));
        buf[0] = 0x84;
        sub_0802AF34(o, buf, Rect(0x28, 0x8C, 0xF0, 0xA0), D_0200716C, D_0805F188);
        break;
    }
    case 4: {
        sub_0802AEE8(o);
        sub_0802AF34(o, sub_08032E98(D_080D2728), Rect(0, 0x20, 0xF0, 0xA0), D_0200710C, D_0805F190);
        u8 buf[0x40];
        sub_08036D90(buf, sub_08032E98(D_080D2734), o->f7C);
        sub_0802AF34(o, buf, Rect(0, 0x40, 0xF0, 0xA0), D_0200710C, D_0805F190);
        sub_08036D90(buf, D_0805F19C, sub_08032E98(D_080D2758));
        buf[0] = 0x84;
        sub_0802AF34(o, buf, Rect(0x28, 0x8C, 0xF0, 0xA0), D_0200716C, D_0805F188);
        break;
    }
    case 5: {
        sub_0802AE98(o);
        sub_0802AF34(o, sub_08032E98(D_080D2728), Rect(0, 0x20, 0xF0, 0xA0), D_0200710C, D_0805F190);
        u8 buf[0x40];
        sub_08036D90(buf, sub_08032E98(D_080D2734), o->f80);
        sub_0802AF34(o, buf, Rect(0, 0x40, 0xF0, 0xA0), D_0200710C, D_0805F190);
        sub_08036D90(buf, D_0805F19C, sub_08032E98(D_080D2758));
        buf[0] = 0x84;
        sub_0802AF34(o, buf, Rect(0x28, 0x8C, 0xF0, 0xA0), D_0200716C, D_0805F188);
        break;
    }
    case 6: {
        sub_0802AF34(o, D_0805F18C, Rect(0x30, 0x58, 0xF0, 0xA0), D_0200716C, D_0805F188);
        sub_0802AF34(o, sub_08032E98(D_080D272C), Rect(0, 0x20, 0xF0, 0xA0), D_0200710C, D_0805F190);
        u8 buf[0x20];
        sub_08036D90(buf, D_0805F19C, sub_08032E98(D_080D2758));
        buf[0] = 0x84;
        sub_0802AF34(o, buf, Rect(0x28, 0x8C, 0xF0, 0xA0), D_0200716C, D_0805F188);
        break;
    }
    case 7:
        break;
    }
    sub_0801B470(o);
    v.vt = D_02000F70;
}
