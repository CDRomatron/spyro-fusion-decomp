extern u8 D_020050B8[];
typedef struct { u8 pad[0x30]; void *ptr; } Obj;
void sub_080304D0(u8 *, s32);

void sub_0803C5E0(u8 *o, s32 a1) {
    ((Obj *)(o + 0x294))->ptr = D_020050B8;
    ((Obj *)(o + 0x258))->ptr = D_020050B8;
    ((Obj *)(o + 0x1EC))->ptr = D_020050B8;
    sub_080304D0(o, a1);
}
