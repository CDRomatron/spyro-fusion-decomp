extern u8 D_020070C8[];
extern u8 D_080D84BC[];
void sub_08001F94(void *, s32);
void sub_08001FB4(void *, s32);
s32 sub_0803658C(void);
void sub_080182B4(void);
void sub_0801B4DC(void *, void *);
void *sub_08036DBC(s32);
void *sub_080192B8(void *, void *);
extern void sub_0801B4B8(u8 *, s32, u8);

typedef struct { u8 pad[0x30]; void *child; s32 f34; s32 f38; } O2EB;

void sub_0802EAD0(void) { sub_08001F94(D_020070C8, 2); }
void sub_0802EAC0(void) { sub_08001FB4(D_020070C8, 0xC8); }

s32 sub_0802EB10(O2EB *o) {
    if (sub_0803658C() == 2)
        return 0;
    sub_080182B4();
    if (o->child != NULL) {
        sub_0801B4DC(o, o->child);
        o->child = NULL;
    }
    o->child = sub_080192B8(sub_08036DBC(0x38), D_080D84BC);
    sub_0801B4B8(o, o->child, 1);
    o->f34 = 1;
    o->f38 = 2;
    return 1;
}

void sub_0802EB5C(O2EB *o) {
    if (o->child != NULL) {
        sub_0801B4DC(o, o->child);
        o->child = NULL;
    }
    o->child = sub_080192B8(sub_08036DBC(0x38), D_080D84BC);
    sub_0801B4B8(o, o->child, 1);
}
