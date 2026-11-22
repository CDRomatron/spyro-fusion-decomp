extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, void *, s32);
extern u8 D_080E8A74[];

typedef struct {
    u8 pad[0x238];
    u8 c;
    u8 pad239;
    u16 a;
    s8 b;
} Obj;

void sub_08026FFC(Obj *o) {
    u16 v6 = o->a;
    u32 v = (v6 >> 4) | ((o->b & 0xF) << 0xC);
    u8 c;
    if (v != 0) {
        u32 t = v - 1;
        o->a = ((t & 0xFFF) << 4) | (v6 & 0xF);
        o->b = ((t >> 0xC) & 0xF) | (o->b & -0x10);
    }
    c = o->c;
    if ((c & 1) && (((o->a >> 4) | ((o->b & 0xF) << 0xC)) == 0) && ((c & 0xA) == 2)) {
        sub_08029B0C(sub_08029C8C(), D_080E8A74, 0x100);
        o->a = (o->a & 0xF) | 0x3C0;
        o->b &= -0x10;
    }
}
