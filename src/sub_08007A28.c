typedef struct { s32 x, y; } Vec7A;
typedef struct { s16 delta, index; void (*fn)(void *); } VEnt7A;
typedef struct { VEnt7A *vt; } Elem7A;
typedef struct {
    u8 pad0[0x38];
    u8 active;
    Elem7A *elem;
    s32 level;
    s32 sel;
    void *f48;
    u8 pad4C[0x10];
    void **items;
    Elem7A *f60;
} Obj7A;

extern u8 D_0200716C[];
extern const char D_0803CAFC[];
extern const Vec7A D_0803CB04;
extern const Vec7A D_0803CB0C;
extern const char *const D_0803CB24[];
extern const s32 D_0805F870[];
extern const char D_080D2CA8[];
extern const char D_080D2CFC[];

u8 sub_0800733C(void *, s32);
u8 sub_08007348(void *, s32);
void sub_08007608(void *);
const char **sub_08007664(void *);
s32 sub_08008740(Obj7A *);
void *sub_080087AC(Obj7A *);
void sub_080087F4(Obj7A *);
void sub_0800C0CC(void *, char *, Vec7A *, s32);
s32 sub_0800C34C(void *, char *);
void sub_0801B470(Obj7A *);
char *sub_08032E98(const char *);
s32 sub_08036D90(char *, const char *, ...);

void sub_08007A28(Obj7A *o) {
    if (o->active) {
        char buf[0x40];
        Vec7A pos;
        if (o->elem != NULL) {
            o->elem->vt[3].fn((u8 *)o->elem + o->elem->vt[3].delta);
        }
        sub_08007608(o->items[o->sel]);
        sub_08036D90(buf, D_0803CAFC, sub_08032E98(D_080D2CA8),
                     sub_08032E98(D_0803CB24[D_0805F870[o->level] - 1]));
        pos = D_0803CB04;
        pos.x -= sub_0800C34C(D_0200716C, buf) / 2;
        sub_0800C0CC(D_0200716C, buf, &pos, 0);
    } else {
        sub_080087F4(o);
        o->f60->vt[3].fn((u8 *)o->f60 + o->f60->vt[3].delta);
        sub_0801B470(o);
    }
    {
        Vec7A pos = D_0803CB0C;
        s32 n = sub_08008740(o);
        const char *id;
        char *s;
        if (sub_08007348(o->f48, n) || sub_0800733C(o->f48, n)) {
            id = *sub_08007664(sub_080087AC(o));
        } else {
            id = D_080D2CFC;
        }
        s = sub_08032E98(id);
        pos.x -= sub_0800C34C(D_0200716C, s) / 2;
        sub_0800C0CC(D_0200716C, s, &pos, 0);
    }
}
