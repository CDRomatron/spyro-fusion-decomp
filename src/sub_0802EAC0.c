extern u8 gNewCards[];
extern u8 D_080D84BC[];
void destroyBitSet(void *, s32);
void sub_08001FB4(void *, s32);
s32 getLinkPlayerCount(void);
void sub_080182B4(void);
void sub_0801B4DC(void *, void *);
void *allocateObject(s32);
void *initMenu(void *, void *);
extern void addScreenObject(u8 *, s32, u8);

typedef struct { u8 pad[0x30]; void *child; s32 f34; s32 f38; } O2EB;

void sub_0802EAD0(void) { destroyBitSet(gNewCards, 2); }
void sub_0802EAC0(void) { sub_08001FB4(gNewCards, 0xC8); }

s32 checkTradePartnerLost(O2EB *o) {
    if (getLinkPlayerCount() == 2)
        return 0;
    sub_080182B4();
    if (o->child != NULL) {
        sub_0801B4DC(o, o->child);
        o->child = NULL;
    }
    o->child = initMenu(allocateObject(0x38), D_080D84BC);
    addScreenObject(o, o->child, 1);
    o->f34 = 1;
    o->f38 = 2;
    return 1;
}

void sub_0802EB5C(O2EB *o) {
    if (o->child != NULL) {
        sub_0801B4DC(o, o->child);
        o->child = NULL;
    }
    o->child = initMenu(allocateObject(0x38), D_080D84BC);
    addScreenObject(o, o->child, 1);
}
