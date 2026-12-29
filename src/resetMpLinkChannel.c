struct Obj17A5C { void *buf; s32 unk4; };
extern void *D_08F98190(s32);
extern void sub_08F8D2BC(void *);
struct Obj17A5C *sub_08F8D2F8(struct Obj17A5C *o, s32 n) {
    o->unk4 = n;
    o->buf = D_08F98190(n * 4);
    sub_08F8D2BC(o);
    return o;
}

extern void sub_08F96390(void *, s32);
typedef struct {
    u8 pad[0x35];
    u8 f0 : 2;
    u8 f2 : 2;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
    u8 b36;
    u8 g0 : 4;
    u8 g4 : 1;
    u8 g5 : 1;
    u8 g6 : 2;
} BfObj;
void sub_08F920F4(BfObj *o, s32 v) {
    sub_08F96390(o, v);
    o->f2 = v;
}

struct Sub14 { u8 b[0x14]; };
struct Obj18508 {
    void *buf;
    s32 unk4, unk8, unkC, unk10;
    struct Sub14 sub;
    s16 unk28;
    u16 unk2A;
    s16 unk2C;
    u8 unk2E;
};
extern void sub_08F925A4(struct Sub14 *);
extern void resetMpLinkChannel(struct Obj18508 *);
struct Obj18508 *sub_08F92648(struct Obj18508 *o) {
    s32 n = 0x10;
    o->unk4 = 0;
    o->unk8 = 0;
    o->unkC = 0;
    o->unk10 = n;
    o->buf = D_08F98190(n * 2);
    sub_08F925A4(&o->sub);
    resetMpLinkChannel(o);
    return o;
}

extern void sub_08F925CC(struct Sub14 *, s32);
void resetMpLinkChannel(struct Obj18508 *o) {
    o->unk4 = 0;
    o->unk8 = 0;
    o->unkC = 0;
    sub_08F925CC(&o->sub, 0);
    o->unk28 = 0;
    o->unk2A = 0xB1E4;
    o->unk2C = 0;
    o->unk2E = 0;
}
