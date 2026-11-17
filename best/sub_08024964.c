typedef struct { s32 key; s32 val; } Pair;
struct Obj24964 { u8 pad[0x268]; Pair list[8]; s32 count; };
void sub_0801B634(void *);
void sub_08024964(struct Obj24964 *o, s32 key) {
    s32 i;
    for (i = 0; i < o->count; i++) {
        if (o->list[i].key == key) {
            o->count--;
            o->list[i] = o->list[o->count];
            if (o->count == 0)
                sub_0801B634(o);
            return;
        }
    }
}
