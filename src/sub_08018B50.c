typedef struct { s32 *fns; s32 n; } Tbl18B50;
typedef struct {
    u8 pad0[0x30];
    Tbl18B50 *tbl;
    u8 flag;
    u8 pad35[0xB];
    s32 arg40;
    u8 pad44[8];
    s32 mod4C;
} Obj18B50;

s32 sub_08000260(s32, s32);
void sub_080001AC(s32, s32, s32);

void sub_08018B50(Obj18B50 *o, s32 x) {
    if (o->flag) {
        s32 a = o->arg40;
        s32 b = sub_08000260(x, o->mod4C);
        sub_080001AC(a, b, o->tbl->fns[sub_08000260(x, o->tbl->n)]);
    } else {
        s32 a = o->arg40;
        sub_080001AC(a, x, o->tbl->fns[sub_08000260(x, o->tbl->n)]);
    }
}
