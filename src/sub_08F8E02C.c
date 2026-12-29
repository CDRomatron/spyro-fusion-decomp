typedef struct { s32 a, b; } Pair;
extern Pair D_0200E550[];
void decompressBiosData(void *, s32);
void sub_08F96E58(s32, s32);
void sub_08F96E08(s32, s32);
void sub_08F96E3C(s32, s32);
void sub_08F96E28(s32);
void sub_08F96DEC(s32, s32);
void D_08F972DC(s32);

typedef struct {
    s32 m0, m4, m8, mC, m10, m14;
} Desc;

typedef struct {
    s32 id;
    s32 m4;
    s32 m8;
} Bg;

Bg *sub_08F8E02C(Bg *o, s32 id, Desc *d, s32 prio, s32 block) {
    s32 i;
    o->id = id;
    o->m4 = d->mC;
    o->m8 = d->m10;
    decompressBiosData((void *)((block << 11) + 0x06000000), d->m0);
    for (i = 0; i <= 3; i++) {
        if (D_0200E550[i].a == d->m4 && D_0200E550[i].b == d->m8) {
            sub_08F96E58(id, i);
            break;
        }
    }
    sub_08F96E08(id, prio);
    sub_08F96E3C(id, block);
    sub_08F96E28(id);
    sub_08F96DEC(id, d->m14);
    D_08F972DC(id);
    return o;
}
