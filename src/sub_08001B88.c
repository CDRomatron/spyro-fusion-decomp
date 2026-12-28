typedef struct { u8 pad[0x1C]; void *slots[10]; s32 count; } Obj;

s32 sub_08001B88(Obj *o) {
    s32 i;
    if (o->count > 1) {
        for (i = 0; i < o->count; i++) {
            if (o->slots[i] != (void *)-1)
                return 1;
        }
    }
    return 0;
}
