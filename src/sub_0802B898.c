typedef struct { s32 x; s32 y; } V2;
extern s32 sub_0802512C(s32);
extern s32 sub_08025140(s32);
void sub_0802B898(V2 *o) {
    V2 d = { o->x - sub_08025140(*(s32 *)0x02006F84), o->y - sub_0802512C(*(s32 *)0x02006F84) };
    o->x = d.x >> 8;
    o->y = d.y >> 8;
}
