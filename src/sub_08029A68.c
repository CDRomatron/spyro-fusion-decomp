void sub_08038588(s32);

typedef struct {
    s32 kind;
    s32 pad4;
    s32 pad8;
    s32 c;
    s32 a10;
    s32 a14;
    s32 a18;
    u8 pad1C[0x58 - 0x1C];
    u8 b58, b59, b5A, b5B;
} Obj29A;

void sub_08029A40(Obj29A *o, s32 v) {
    o->a18 = v;
    o->b5A = 0;
    o->b5B = 1;
}

void sub_08029A54(Obj29A *o) {
    o->a18 = o->a10;
    o->b5A = 1;
    o->b5B = 0;
}

void sub_08029A68(Obj29A *o, s32 v) {
    o->c = v;
    o->b58 = 0;
    o->b59 = 1;
}

void setMusicVolume(Obj29A *o, s32 v) {
    s32 c;
    o->a14 = v;
    o->a10 = v;
    c = 0;
    if (o->kind == 1) c = 1;
    if (c) sub_08038588(-1);
}
