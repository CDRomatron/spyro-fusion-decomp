extern u8 D_020050B8[];
typedef struct { u8 pad[0x30]; void *ptr; } Obj;
void sub_08019894(u8 *, s32);

void sub_0803C550(u8 *o, s32 a) {
    Obj *obj = (Obj*)(o + 0x50);
    obj->ptr = D_020050B8;
    sub_08019894(o, a);
}
