typedef struct { s32 a; s32 b; } Sub8;
typedef struct { u8 pad[0x1A0]; Sub8 s; } Obj1A0;
static inline s32 GetB(Sub8 *s) { return s->b; }
s32 sub_080356D4(Obj1A0 *o) {
    s32 r = 0;
    s32 t = GetB(&o->s);
    if (t == 0x13 || t == 0x16 || t == 0x17)
        r = 1;
    return r;
}
