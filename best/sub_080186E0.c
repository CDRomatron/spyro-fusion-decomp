void sub_08036DB4(void *);
extern u8 D_020034F0[];
extern u8 D_02003520[];

typedef struct {
    void *vt;
    void *p4;
    void *arr[4];
    s32 count;
} Obj;

void sub_080186E0(Obj *o, s32 flags) {
    s32 i;
    o->vt = D_020034F0;
    for (i = o->count - 1; i >= 0; i--)
        sub_08036DB4(o->arr[i]);
    sub_08036DB4(o->p4);
    o->vt = D_02003520;
    if (flags & 1)
        sub_08036DB4(o);
}
