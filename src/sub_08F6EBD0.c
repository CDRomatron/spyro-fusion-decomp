typedef struct { u8 pad[0x84]; s32 arr[1]; } Obj;
s32 sub_08F6EBD0(Obj *o, s32 i) { return o->arr[i]; }
void sub_08F6EBC4(Obj *o, s32 i, s32 v) { o->arr[i] = v; }
