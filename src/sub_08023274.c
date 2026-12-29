typedef struct E14 { s32 a; s32 b; u8 c; s32 d; s32 e; } E14;
typedef struct S23274 { s32 p0, p4, p8; s32 n; s32 p10; E14 *cur; E14 *arr; } S23274;
extern u8 D_0805E540[];
void sub_08023274(S23274 *o, s32 a, s32 arg2) {
    if (o->n < 19) {
        E14 *e;
        o->n++;
        e = o->cur = &o->arr[o->n];
        e->a = a;
        e->d = (s32)D_0805E540;
        e->b = 0;
        e->c = 0;
        o->cur->e = 0;
    }
}
