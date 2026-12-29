struct Ent6C18 { u8 pad[0x14]; u8 unk14[0x1C]; };
extern struct Ent6C18 D_02006C18[];

u8 *getLinkPlayerInput(s32 i) {
    struct Ent6C18 *e = &D_02006C18[i];
    return e->unk14;
}
