extern u8 D_02006F88[], D_02006F98[], D_0200716C[];
extern u8 D_0803CB78[], D_0803CB90[], D_0803CB9C[], D_0803CBA8[], D_0803CBB4[], D_0803CBC0[];
extern u8 D_0805F0B4[], D_0805F0B8[], D_0805F0C0[], D_0805F0C8[], D_0805F0D0[], D_0805F0D8[];
extern u8 D_0805F0E0[], D_0805F0E8[], D_0805F0F0[], D_0805F0F8[], D_0805F100[];
extern u8 D_080D265C[], D_080D277C[], D_080D2780[], D_080D2784[], D_080D2788[], D_080D278C[];
extern u8 D_080D2790[], D_080D2794[], D_080D2798[], D_080D279C[], D_080D27A0[], D_080D27A4[];

typedef struct {
    u8 pad0[0x3C];
    void *title;
    void *body;
} Screen;

void *sub_08014F20(void);
s32 sub_08014A38(void);
u32 sub_0803BDF4(u32, u32);
s32 sub_08036DBC(s32);
void *sub_08032E98(void *);
void *sub_0802D210(void *, void *, void *, void *, void *);
void sub_0802D15C(void *, void *);
void sub_0801B4B8(void *, void *, s32);
s32 sub_0803BD98(void *, void *);
void sub_0802D18C(void *, void *);
void sub_0801B5F8(void *);
u8 sub_08014970(void *, s32);
void sub_0801497C(void *, s32);
void sub_08014DD0(void *, s32);
void sub_08036D90(void *, void *, s32);
s32 sub_08014BC0(void *);
u8 sub_08007348(s32, s32);
void sub_08007324(s32, s32);
s32 sub_08014848(void *);
void *sub_080191F4(s32);
void sub_080226D4(void *, void *);
void sub_08018F98(void);

void sub_080284BC(Screen *o)
{
    u8 name[12];
    u8 text[64];
    s32 save;

    sub_08014F20();
    sub_0803BDF4((u32)name, (u32)sub_08014A38());
    o->title = sub_0802D210((void *)sub_08036DBC(0x128), sub_08032E98(D_080D277C), D_02006F98, D_0200716C, D_0805F0B4);
    sub_0802D15C(o->title, D_02006F98);
    o->body = sub_0802D210((void *)sub_08036DBC(0x128), sub_08032E98(D_080D265C), D_02006F88, D_0200716C, D_0805F0B4);
    sub_0802D15C(o->body, D_02006F88);
    sub_0801B4B8(o, o->title, 1);
    sub_0801B4B8(o, o->body, 1);

    save = 0;
    if (sub_0803BD98(name, D_0805F0B8) == 0) {
        sub_0802D18C(o->body, sub_08032E98(D_080D2794));
        sub_0801B5F8(D_0803CB78);
    } else if (sub_0803BD98(name, D_0805F0C0) == 0) {
        sub_0802D18C(o->body, sub_08032E98(D_080D279C));
        sub_0801B5F8(D_0803CBC0);
    } else if (sub_0803BD98(name, D_0805F0C8) == 0) {
        sub_0802D18C(o->body, sub_08032E98(D_080D2790));
        sub_0801B5F8(D_0803CB90);
    } else if (sub_0803BD98(name, D_0805F0D0) == 0) {
        sub_0802D18C(o->body, sub_08032E98(D_080D27A4));
        sub_0801B5F8(D_0803CBB4);
    } else if (sub_0803BD98(name, D_0805F0D8) == 0) {
        sub_0802D18C(o->body, sub_08032E98(D_080D27A0));
        sub_0801B5F8(D_0803CBA8);
    } else if (sub_0803BD98(name, D_0805F0E0) == 0) {
        if (sub_08014970(sub_08014F20(), 0)) {
            sub_0802D18C(o->body, sub_08032E98(D_080D2784));
        } else {
            u8 *p = text;
            sub_08036D90(p, sub_08032E98(D_080D2788), 100);
            sub_0802D18C(o->body, p);
            sub_08014DD0(sub_08014F20(), 100);
            sub_0801497C(sub_08014F20(), 0);
            save = 1;
        }
    } else if (sub_0803BD98(name, D_0805F0E8) == 0) {
        if (sub_08014970(sub_08014F20(), 1)) {
            sub_0802D18C(o->body, sub_08032E98(D_080D2784));
        } else {
            u8 *p = text;
            sub_08036D90(p, sub_08032E98(D_080D2788), 200);
            sub_0802D18C(o->body, p);
            sub_08014DD0(sub_08014F20(), 200);
            sub_0801497C(sub_08014F20(), 1);
            save = 1;
        }
    } else if (sub_0803BD98(name, D_0805F0F0) == 0) {
        sub_0802D18C(o->body, sub_08032E98(D_080D278C));
        if (!sub_08007348(sub_08014BC0(sub_08014F20()), 0x50)) {
            sub_08007324(sub_08014BC0(sub_08014F20()), 0x50);
            save = 1;
        }
    } else if (sub_0803BD98(name, D_0805F0F8) == 0) {
        sub_0802D18C(o->body, sub_08032E98(D_080D278C));
        if (!sub_08007348(sub_08014BC0(sub_08014F20()), 0x34)) {
            sub_08007324(sub_08014BC0(sub_08014F20()), 0x34);
            save = 1;
        }
    } else if (sub_0803BD98(name, D_0805F100) == 0) {
        sub_0802D18C(o->body, sub_08032E98(D_080D2798));
        sub_0801B5F8(D_0803CB9C);
    } else {
        sub_0802D18C(o->title, sub_08032E98(D_080D2780));
    }

    if (save) {
        sub_080226D4(sub_080191F4(sub_08014848(sub_08014F20())), sub_08014F20());
        sub_08018F98();
    }
}
