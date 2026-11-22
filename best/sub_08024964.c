typedef struct { s32 key; s32 val; } Pair;
struct Obj24964 { u8 pad[0x268]; Pair list[8]; s32 count; };
void sub_0801B634(void *);

void sub_08024964(struct Obj24964 *o, s32 key) {
    s32 i = 0;
    Pair *p;
    if (i < o->count) {
        p = o->list;
    loop:
        if (o->list[i].key == key) {
            s32 *c = &o->count;
            s32 n = --*c;
            *p = *(Pair *)((n << 3) + (s32)o + 0x268);
            if (*c == 0)
                sub_0801B634(o);
            return;
        }
        p++;
        i++;
        if (i < o->count) goto loop;
    }
}
