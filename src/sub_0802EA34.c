u8 sub_08007348(s32, s32);
void sub_08007324(s32, s32);
void sub_08001F64(void *, s32);
s32 sub_08014F20(void);
void sub_08014848(void);
s32 sub_080191F4(void);
void sub_080226D4(s32, s32);
void sub_08018F98(void);
extern u8 D_020070C8[];

typedef struct {
    u8 pad[0x2C];
    s32 f2C;
    u8 pad2[0xC];
    s32 f3C;
    s32 f40;
} Obj;

static inline s32 TryGive(Obj *o, s32 id) {
    s32 res;
    if (!sub_08007348(o->f2C, id)) {
        sub_08007324(o->f2C, id);
        sub_08001F64(D_020070C8, id);
        res = 1;
    } else {
        res = 0;
    }
    return res;
}

void sub_0802EA34(Obj *o) {
    s32 r;
    if (o->f3C < 0 || o->f40 < 0)
        return;
    r = 0;
    switch (o->f40) {
    case 1:
        r = TryGive(o, 0xBC);
        break;
    case 2:
        r = TryGive(o, 0x51);
        break;
    }
    if (r) {
        sub_08014F20();
        sub_08014848();
        sub_080226D4(sub_080191F4(), sub_08014F20());
        sub_08018F98();
    }
}
