struct Obj25400 { u8 pad[0x2C]; s32 f2C; s32 arr[3]; };
s32 sub_08025400(struct Obj25400 *o, s32 i) {
    switch (i) {
    case 3:
        return o->f2C;
    default:
        return o->arr[i];
    }
}
