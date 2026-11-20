struct Sub14 { u8 b[0x14]; };
struct Obj18508 { void *buf; s32 unk4, unk8, unkC, unk10; struct Sub14 sub; s16 unk28; u16 unk2A; s16 unk2C; u8 unk2E; };
struct Ent6C18 { u8 pad[0x14]; u8 unk14[0x1C]; };
extern struct Ent6C18 D_030010C0[];
extern struct Obj18508 *D_030011A8[];
extern s32 D_03001190, D_03001194, D_03001198, D_0300119C, D_030011A0, D_030011A4, D_030011B8, D_030011BC;
void sub_08F70954(struct Obj18508 *);
void sub_08F6BDB8(void) {
    struct Obj18508 **tbl = (struct Obj18508 **)D_030011A8;
    s32 z = 0;
    struct Obj18508 *p;
    sub_08F70954((struct Obj18508 *)&D_030010C0[0]);
    p = tbl[0]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    sub_08F70954((struct Obj18508 *)&D_030010C0[1]);
    p = tbl[1]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    sub_08F70954((struct Obj18508 *)&D_030010C0[2]);
    p = tbl[2]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    sub_08F70954((struct Obj18508 *)&D_030010C0[3]);
    p = tbl[3]; p->unk4 = z; p->unk8 = z; p->unkC = z;
    D_03001190 = 1;
    D_03001194 = z;
    D_03001198 = z;
    D_0300119C = z;
    D_030011A0 = z;
    D_030011A4 = z;
    D_030011B8 = z;
    D_030011BC = z;
}
