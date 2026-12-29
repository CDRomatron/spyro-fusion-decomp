typedef struct { u8 pad[0x18]; s32 arr[6]; } O18;
s32 findFreeObjectSlot(O18 *o) {
    s32 ret = -1;
    s32 i = 0;
    for (; i < 6; i++) {
        if (o->arr[i] == 0) { ret = i; break; }
    }
    return ret;
}
