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
extern ResTable *gObjectListTable;

/**
 * Returns the registered object list for the given object type from the global object-list table.
 */
Res *getObjectListByType(u32 type) {
    Res *list = NULL;
    switch (type) {
    case 2: list = gObjectListTable->unkC; break;
    case 1: list = gObjectListTable->unk8; break;
    case 0: list = gObjectListTable->unk4; break;
    case 3: list = gObjectListTable->unk10; break;
    case 5: list = gObjectListTable->unk14; break;
    case 4: list = gObjectListTable->unk18; break;
    case 7: list = gObjectListTable->unk20; break;
    case 8: list = gObjectListTable->unk24; break;
    case 6: list = gObjectListTable->unk1C; break;
    case 9: list = gObjectListTable->unk28; break;
    case 10: list = gObjectListTable->unk2C; break;
    case 11: list = gObjectListTable->unk30; break;
    case 12:
    case 13:
        break;
    }
    return list;
}
