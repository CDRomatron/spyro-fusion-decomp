typedef struct { s32 unk0; s32 unk4; } Res;
typedef struct {
    Res *unk0;
    Res *unk4;
    Res *unk8;
    Res *unkC;
    Res *unk10;
    Res *unk14;
    Res *unk18;
    Res *unk1C;
    Res *unk20;
    Res *unk24;
    Res *unk28;
    Res *unk2C;
    Res *unk30;
} ResTable;
extern ResTable *D_020069F4;

s32 sub_08011E44(u32 id) {
    Res *r = NULL;
    switch (id) {
    case 2: r = D_020069F4->unkC; break;
    case 1: r = D_020069F4->unk8; break;
    case 0: r = D_020069F4->unk4; break;
    case 3: r = D_020069F4->unk10; break;
    case 5: r = D_020069F4->unk14; break;
    case 4: r = D_020069F4->unk18; break;
    case 7: r = D_020069F4->unk20; break;
    case 8: r = D_020069F4->unk24; break;
    case 6: r = D_020069F4->unk1C; break;
    case 9: r = D_020069F4->unk28; break;
    case 10: r = D_020069F4->unk2C; break;
    case 11: r = D_020069F4->unk30; break;
    case 12:
    case 13:
        break;
    }
    return r->unk4;
}
