/* identical to setFirstFreeTile (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[8]; s32 a8; u8 pad2[4]; s32 a10; u8 pad3[0x604]; s32 a618; } O24;
void sub_0802EF24(O24 *o) {
    o->a618 = 0;
    o->a10 = o->a8;
}

void sub_08036DA4(void *);
void sub_08036DB4(void *);
struct Holder { s32 pad[5]; void *p; };
void sub_0802EF34(struct Holder *o, s32 flags) {
    if (o->p) sub_08036DA4(o->p);
    if (flags & 1) sub_08036DB4(o);
}

typedef struct { s32 a0, a4, a8, aC, a10, a14; } O54;
void sub_0802EE6C(O54 *o, s32 v);
s32 sub_08036DAC(s32);
O54 *sub_0802EF54(O54 *o, s32 a1, s32 a2, s32 a3) {
    s32 b;
    s32 i;
    o->a0 = a1;
    o->a8 = 0;
    o->a4 = 0;
    if (a3 != 1) {
        b = 1;
        i = 0;
        do { i++; } while ((b << i) != a3);
        o->a4 = i;
    }
    o->a14 = sub_08036DAC((a2 >> o->a4) * 4);
    sub_0802EE6C(o, a2);
    return o;
}

typedef struct { s32 a0, a4, a8, aC, a10, a14; u8 pad[0x600]; s32 a618; } OEA8;
void sub_08F76158(s32 *, s32, s32);
void sub_08F6D2FC(OEA8 *o, s32 a1) {
    s32 z;
    o->a8 = (a1 + (1 << o->a4) - 1) >> o->a4;
    o->a618 = 0;
    o->a10 = o->a8;
    z = 0;
    sub_08F76158(&z, o->a14 + o->a8 * 4, ((o->aC - o->a8) & 0x1FFFFF) | 0x05000000);
}
