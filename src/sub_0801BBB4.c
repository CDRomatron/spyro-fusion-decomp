typedef struct { u8 pad[0x154]; s32 arr[16]; } O1BBB4;
s32 sub_0801BBB4(O1BBB4 *o, s32 x) {
    s32 r = 0;
    s32 i;
    for (i = 0; i < 16; i++) {
        if (o->arr[i] == x) {
            r = i;
            break;
        }
    }
    return r;
}
