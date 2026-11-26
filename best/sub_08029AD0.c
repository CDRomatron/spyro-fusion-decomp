void sub_08038B1C(s32);
struct C29AD0 { s32 kind; u8 pad[0x4C]; s32 a50; s32 a54; };
typedef struct { s32 x, y; } Pair;
void sub_08029AD0(struct C29AD0 *o, s32 *p) {
    s32 c = 0;
    if (o->kind == 1) c = 1;
    if (c) {
        s32 v = *p;
        if (v != 0) {
            Pair z;
            z.x = 0;
            z.y = 0;
            if (v == o->a50) { sub_08038B1C(0); o->a50 = z.x; }
            if (v == o->a54) { sub_08038B1C(1); o->a54 = z.y; }
        }
    }
}
