typedef struct { s32 v[4][3]; } Entry;
extern Entry D_080DBFA8[5][18];
extern u8 D_02006A00[];
typedef struct {
    u8 pad[0x14];
    s32 x14;
    s32 x18;
    u8 pad1C[0xC];
    s32 x28;
    u8 pad2C[8];
    s32 x34[5][18];
    u8 pad19C[0x1C8 - 0x34 - 5 * 18 * 4];
    s32 x1C8;
} Obj;

extern s32 sub_08014898(void *, s32, s32);
extern void sub_08014B20(Obj *, s32);
extern void sub_08014B58(Obj *);

void sub_0801441C(Obj *o) {
    s32 n = sub_08014898(D_02006A00, o->x14, o->x18);
    s32 t;
    s32 a, b;
    s32 r = o->x14;
    if (o->x28 == 0)
        t = o->x34[r][sub_08014898(o, r, n)];
    else
        t = o->x1C8;
    t--;
    if (t <= 2) {
        a = D_080DBFA8[o->x14][n].v[1][t];
        b = D_080DBFA8[o->x14][n].v[2][t];
        if (n == 12 || n == 13)
            a = D_080DBFA8[o->x14][n].v[1][0];
        if (a > 0)
            sub_08014B58(o);
        if (b >= 0)
            sub_08014B20(o, b);
    }
}
