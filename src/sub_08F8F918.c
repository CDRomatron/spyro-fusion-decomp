typedef struct { s32 p0; s32 *arr; s32 p8; s32 n; } List;
typedef struct { s32 a, b; } Item;
typedef struct { u8 pad0[0x34]; List a; u8 pad44[0x20]; List b; u8 pad74[0x8C]; Item items[1]; } Obj;
extern s32 sub_08F905EC(s32, s32, s32);
extern void sub_08F96D1C(s32, void *);
void sub_08F8F918(Obj *o) {
    s32 i, j, v, x;
    List *a, *b;
    Item *p;
    i = 0;
    if (i < o->a.n) {
    loop:
        a = &o->a;
        x = a->arr[i];
        j = 0;
        b = &o->b;
        if (j < b->n) {
            p = o->items;
        loop2:
            v = b->arr[j];
            if ((s8)sub_08F905EC(x, j, v) != 0)
                sub_08F96D1C(v, p);
            p++;
            j++;
            if (j < b->n) goto loop2;
        }
        i++;
        if (i < a->n) goto loop;
    }
}
