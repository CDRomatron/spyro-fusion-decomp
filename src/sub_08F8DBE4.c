struct Sub14 { u8 b[0x14]; };
struct Obj18508 { void *buf; s32 unk4, unk8, unkC, unk10; struct Sub14 sub; s16 unk28; u16 unk2A; s16 unk2C; u8 unk2E; };
struct Ent6C18 { u8 pad[0x14]; u8 unk14[0x1C]; };
extern struct Ent6C18 D_03000DE8[];
extern struct Obj18508 *D_03000ED0[];
extern s32 D_03000EB8, D_03000EBC, D_03000EC0, D_03000EC4, D_03000EC8, D_03000ECC, D_03000EE0, D_03000EE4;
void resetMpLinkChannel(struct Obj18508 *);
void sub_08F8DBE4(void) {
    struct Obj18508 **tbl = (struct Obj18508 **)D_03000ED0;
    s32 z = 0;
    struct Obj18508 *p;
    resetMpLinkChannel((struct Obj18508 *)&D_03000DE8[0]);
    p = tbl[0]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    resetMpLinkChannel((struct Obj18508 *)&D_03000DE8[1]);
    p = tbl[1]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    resetMpLinkChannel((struct Obj18508 *)&D_03000DE8[2]);
    p = tbl[2]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    resetMpLinkChannel((struct Obj18508 *)&D_03000DE8[3]);
    p = tbl[3]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    D_03000EB8 = 1;
    D_03000EBC = z;
    D_03000EC0 = z;
    D_03000EC4 = z;
    D_03000EC8 = z;
    D_03000ECC = z;
    D_03000EE0 = z;
    D_03000EE4 = z;
}
