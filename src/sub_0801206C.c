extern void sub_0801232C(s32);

typedef struct {
    s32 pad0[2];
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
} S;
extern S *gObjectListTable;

void sub_0801206C(void) {
    sub_0801232C(gObjectListTable->f8);
    sub_0801232C(gObjectListTable->fC);
    sub_0801232C(gObjectListTable->f10);
    sub_0801232C(gObjectListTable->f14);
    sub_0801232C(gObjectListTable->f18);
    sub_0801232C(gObjectListTable->f1C);
    sub_0801232C(gObjectListTable->f20);
    sub_0801232C(gObjectListTable->f24);
    sub_0801232C(gObjectListTable->f28);
    sub_0801232C(gObjectListTable->f2C);
    sub_0801232C(gObjectListTable->f30);
}
