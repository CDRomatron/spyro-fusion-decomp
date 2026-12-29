typedef struct { s32 x; s32 y; } V2;
extern s32 getCameraTop(s32);
extern s32 getCameraLeft(s32);
void sub_0802B898(V2 *o) {
    V2 d = { o->x - getCameraLeft(*(s32 *)0x02006F84), o->y - getCameraTop(*(s32 *)0x02006F84) };
    o->x = d.x >> 8;
    o->y = d.y >> 8;
}
