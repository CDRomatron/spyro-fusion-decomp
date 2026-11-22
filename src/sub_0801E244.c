typedef struct { u8 pad[0x1C0]; s32 h; } Inner;
typedef struct { u8 pad[0x25C]; Inner *c; } Outer;
extern u8 D_0829E598[];
extern u8 D_080E8AA4[];
void sub_0802B0DC(s32, s32, s32);
void sub_0801D674(void *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, s32, s32);
void sub_0801E244(Outer *o) {
    if (o->c) sub_0802B0DC(o->c->h, (s32)&D_0829E598, 0);
    sub_0801D674(o);
    sub_08029B0C(sub_08029C8C(), (s32)&D_080E8AA4, 0x100);
}
