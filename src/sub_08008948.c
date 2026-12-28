void *sub_08036DBC(s32);
void *sub_08032E98(void *);
void *sub_0802D26C(void *, void *, void *, void *);
void sub_0802D198(void *, void *);
void *sub_080162D8(void *, void *);
void *sub_0802B460(void *, void *, void *);
void sub_0802D15C(void *, void *);

typedef struct { void *name; s32 x4; s32 idx; } LevelEnt;
extern LevelEnt D_0805F898[];
extern void *D_0805F7F4[];
extern u8 D_080D26B4[];
extern u8 D_0803CB3C[];
extern u8 D_0803CB44[];
extern u8 D_0803CB38[];
extern u8 D_0803CB4C[];
extern u8 D_0200716C[];
extern u8 D_02006940[];

typedef struct { u8 pad[0x38]; void *a; void *b; void *c; } Obj;

void sub_08008948(Obj *o, s32 lvl) {
    o->a = sub_0802D26C(sub_08036DBC(0x128), sub_08032E98(D_080D26B4), D_0803CB3C, D_0200716C);
    o->b = sub_0802D26C(sub_08036DBC(0x128), sub_08032E98(D_0805F898[lvl].name), D_0803CB44, D_0200716C);
    sub_0802D198(o->b, D_0803CB38);
    o->c = sub_0802B460(sub_08036DBC(0x28), sub_080162D8(sub_08036DBC(0x3C), D_0805F7F4[D_0805F898[lvl].idx]), D_0803CB4C);
    sub_0802D15C(o->a, D_02006940);
}
