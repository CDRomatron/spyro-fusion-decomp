/* identical to sub_0803C6E0 (matched), with its names changed by decompdecomp */
extern u8 D_020050B8[];
typedef struct { u8 pad[0x30]; void *ptr; } Obj;
void sub_080304D0();
void sub_08028DE0(void);

void sub_0803C6F8(u8 *o, s32 a) {
    Obj *obj = (Obj*)(o + 0x1EC);
    obj->ptr = D_020050B8;
    sub_080304D0(o, a);
}
void sub_0803C6C0(void) { sub_080304D0(); }
void sub_0803C6B8(void) { sub_080304D0(); }
void sub_0803C6B0(void) { sub_08028DE0(); }
