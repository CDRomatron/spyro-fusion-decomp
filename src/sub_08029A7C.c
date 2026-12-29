void sub_08038588(s32);
void sub_08038B1C(s32);

struct A29AAC { s32 kind; u8 pad[0xC]; s32 a10; s32 a14; };
void setMusicVolume(struct A29AAC *o, s32 v) {
    s32 c;
    o->a14 = v;
    o->a10 = v;
    c = (o->kind == 1);
    if (c) sub_08038588(-1);
}

struct B29A90 { s32 kind; u8 pad[0x1C]; s32 a20; u8 pad2[0x48]; s16 a6C; };
void sub_08029A90(struct B29A90 *o, s32 v) {
    s32 c;
    o->a20 = v;
    c = (o->kind == 1);
    if (c) o->a6C = (s16)v;
}

struct C29AD0 { s32 kind; u8 pad[0x4C]; s32 a50; s32 a54; };
void sub_08029AD0(struct C29AD0 *o, s32 *p) {
    s32 x = 0;
    s32 y = 0;
    s32 c;
    s32 v;
    c = (o->kind == 1);
    if (c) {
        v = *p;
        if (v != 0) {
            if (v == o->a50) { sub_08038B1C(0); o->a50 = x; }
            if (v == o->a54) { sub_08038B1C(1); o->a54 = y; }
        }
    }
}

struct D29A7C { u8 pad[0xC]; s32 x; u8 pad2[0x48]; u8 a; u8 b; };
void sub_08029A7C(struct D29A7C *o, s32 v) {
    o->x = v;
    o->a = 1;
    o->b = 0;
}
