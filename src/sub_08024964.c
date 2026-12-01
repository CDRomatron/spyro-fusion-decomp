typedef struct { s32 key; s32 val; } Pair;
struct Obj24964 { u8 pad[0x268]; Pair list[8]; s32 count; };
void sub_0801B634(void *);

void sub_08024964(struct Obj24964 *o, s32 key) {
    s32 i = 0;
    s32 off = 0x2A8;
    Pair *p;
    if (i < *(s32 *)((s32)o + off)) {
        p = o->list;
    loop:
        if (o->list[i].key == key) {
            s32 *c = (s32 *)((s32)o + off);
            s32 n = --*c;
            *p = *(Pair *)((n << 3) + (s32)o + 0x268);
            if (*c == 0) sub_0801B634(o);
            return;
        }
        p++;
        i++;
        off = 0x2A8;
        if (i < *(s32 *)((s32)o + off)) goto loop;
    }
}
