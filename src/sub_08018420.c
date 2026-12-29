struct Sub14 { u8 b[0x14]; };
struct Obj18508 { void *buf; s32 unk4, unk8, unkC, unk10; struct Sub14 sub; s16 unk28; u16 unk2A; s16 unk2C; u8 unk2E; };
struct Ent6C18 { u8 pad[0x14]; u8 unk14[0x1C]; };
extern struct Ent6C18 D_02006C18[];
extern struct Obj18508 *D_02006D00[];
extern s32 D_02006CE8, D_02006CEC, D_02006CF0, D_02006CF4, D_02006CF8, D_02006CFC, D_02006D10, D_02006D14;
void resetLinkChannel(struct Obj18508 *);
void sub_08018420(void) {
    struct Obj18508 **tbl = (struct Obj18508 **)D_02006D00;
    s32 z = 0;
    struct Obj18508 *p;
    resetLinkChannel((struct Obj18508 *)&D_02006C18[0]);
    p = tbl[0]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    resetLinkChannel((struct Obj18508 *)&D_02006C18[1]);
    p = tbl[1]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    resetLinkChannel((struct Obj18508 *)&D_02006C18[2]);
    p = tbl[2]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    resetLinkChannel((struct Obj18508 *)&D_02006C18[3]);
    p = tbl[3]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    D_02006CE8 = 1;
    D_02006CEC = z;
    D_02006CF0 = z;
    D_02006CF4 = z;
    D_02006CF8 = z;
    D_02006CFC = z;
    D_02006D10 = z;
    D_02006D14 = z;
}
