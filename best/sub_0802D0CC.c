typedef struct { s32 a, b; } Pair;
extern Pair D_0805F1F4[];
void sub_0803676C(void *, s32);
void sub_080311EC(s32, s32);
void sub_080312A0(s32, s32);
void sub_08031230(s32, s32);
void sub_0803124C(s32);
void sub_080312D4(s32, s32);
void sub_080316AC(s32);

typedef struct {
    s32 m0, m4, m8, mC, m10, m14;
} Desc;

typedef struct {
    s32 id;
    s32 m4;
    s32 m8;
} Bg;

Bg *sub_0802D0CC(Bg *o, s32 id, Desc *d, s32 prio, s32 block) {
    s32 i;
    o->id = id;
    o->m4 = d->mC;
    o->m8 = d->m10;
    sub_0803676C((void *)((block << 11) + 0x06000000), d->m0);
    for (i = 0; i <= 3; i++) {
        if (D_0805F1F4[i].a == d->m4 && D_0805F1F4[i].b == d->m8) {
            sub_080311EC(id, i);
            break;
        }
    }
    sub_080312A0(id, prio);
    sub_08031230(id, block);
    sub_0803124C(id);
    sub_080312D4(id, d->m14);
    sub_080316AC(id);
    return o;
}
