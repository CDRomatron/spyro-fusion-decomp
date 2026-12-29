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
void sub_08017ACC(struct Sub14 *, s32);
void sub_08017B08(struct Sub14 *);
void *sub_08036DAC(s32);
void sub_080364B4(void);

u8 *getLinkPlayerInput(s32 i) {
    return D_02006C18[i].unk14;
}

void resetLinkChannel(struct Obj18508 *o) {
    o->unk4 = 0;
    o->unk8 = 0;
    o->unkC = 0;
    sub_08017ACC(&o->sub, 0);
    o->unk28 = 0;
    o->unk2A = 0xB1E4;
    o->unk2C = 0;
    o->unk2E = 0;
}

struct Obj18508 *sub_08018530(struct Obj18508 *o) {
    o->unk4 = 0;
    o->unk8 = 0;
    o->unkC = 0;
    o->unk10 = 0x10;
    o->buf = sub_08036DAC(0x20);
    sub_08017B08(&o->sub);
    resetLinkChannel(o);
    return o;
}

void getLocalPlayerId(void) { sub_080364B4(); }
