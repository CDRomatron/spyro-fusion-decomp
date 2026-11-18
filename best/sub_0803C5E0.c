extern u8 D_020050B8[];
typedef struct { u8 pad[0x30]; void *ptr; } Obj;
void sub_080304D0();
void sub_08019894();

void sub_0803C5E0(u8 *o) {
    void *d = D_020050B8;
    Obj *obj;
    obj = (Obj*)(o + 0x294);
    obj->ptr = d;
    obj = (Obj*)(o + 0x258);
    obj->ptr = d;
    obj = (Obj*)((u8*)obj - 0x6C);
    obj->ptr = d;
    sub_080304D0(o);
}

void sub_0803C550(u8 *o) {
    void *d = D_020050B8;
    Obj *obj = (Obj*)(o + 0x50);
    obj->ptr = d;
    sub_08019894(o);
}
