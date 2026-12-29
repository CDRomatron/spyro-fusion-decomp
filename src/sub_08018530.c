struct Sub14 { u8 b[0x14]; };
struct Obj18508 {
    void *buf;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    struct Sub14 sub;
    s16 unk28;
    u16 unk2A;
    s16 unk2C;
    u8 unk2E;
};
struct Ent6C18 { u8 pad[0x14]; u8 unk14[0x1C]; };
extern struct Ent6C18 D_02006C18[];
void sub_08017B08(struct Sub14 *);
void *sub_08036DAC(s32);
void resetLinkChannel(struct Obj18508 *);

u8 *getLinkPlayerInput(s32 i) {
    struct Ent6C18 *e = D_02006C18;
    e += i;
    return e->unk14;
}

struct Obj18508 *sub_08018530(struct Obj18508 *o) {
    s32 n = 0x10;
    o->unk4 = 0;
    o->unk8 = 0;
    o->unkC = 0;
    o->unk10 = n;
    o->buf = sub_08036DAC(n * 2);
    sub_08017B08(&o->sub);
    resetLinkChannel(o);
    return o;
}
