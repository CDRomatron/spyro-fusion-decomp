typedef struct { s32 a, b; } Pair;
extern Pair D_0200E404[];
void unpackCompressedData(void *, s32);
void sub_08F74E20(s32, s32);
void sub_08F74DD0(s32, s32);
void sub_08F74E04(s32, s32);
void sub_08F74DF0(s32);
void sub_08F74DB4(s32, s32);
void sub_08F752A4(s32);

typedef struct {
    s32 m0, m4, m8, mC, m10, m14;
} Desc;

typedef struct {
    s32 id;
    s32 m4;
    s32 m8;
} Bg;

Bg *sub_08F6C200(Bg *o, s32 id, Desc *d, s32 prio, s32 block) {
    s32 i;
    o->id = id;
    o->m4 = d->mC;
    o->m8 = d->m10;
    unpackCompressedData((void *)((block << 11) + 0x06000000), d->m0);
    for (i = 0; i <= 3; i++) {
        if (D_0200E404[i].a == d->m4 && D_0200E404[i].b == d->m8) {
            sub_08F74E20(id, i);
            break;
        }
    }
    sub_08F74DD0(id, prio);
    sub_08F74E04(id, block);
    sub_08F74DF0(id);
    sub_08F74DB4(id, d->m14);
    sub_08F752A4(id);
    return o;
}
