struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct List { struct VEntry *vt; };
extern struct List D_02006F60;
extern s32 D_02006F78;
void sub_0801B5D0(struct List *);
void sub_08036DFC(void (*)(void));
void sub_0801B6C8(void);
void sub_0801B4B8(struct List *, s32, s32);
void sub_0801B4DC(struct List *, s32);

static inline struct List *GetList(void) {
    if (D_02006F78 == 0) {
        sub_0801B5D0(&D_02006F60);
        D_02006F78 = 1;
        sub_08036DFC(sub_0801B6C8);
    }
    return &D_02006F60;
}

void sub_0801B5F8(s32 a) {
    struct VEntry *vt;
    if (D_02006F78 == 0) {
        sub_0801B5D0(&D_02006F60);
        D_02006F78 = 1;
        sub_08036DFC(sub_0801B6C8);
    }
    vt = D_02006F60.vt;
    vt[5].fn((u8 *)&D_02006F60 + vt[5].delta, a);
}

void sub_0801B634(s32 a) {
    if (D_02006F78 == 0) {
        sub_0801B5D0(&D_02006F60);
        D_02006F78 = 1;
        sub_08036DFC(sub_0801B6C8);
    }
    sub_0801B4DC(&D_02006F60, a);
}

void sub_0801B668(s32 a) {
    if (D_02006F78 == 0) {
        sub_0801B5D0(&D_02006F60);
        D_02006F78 = 1;
        sub_08036DFC(sub_0801B6C8);
    }
    sub_0801B4B8(&D_02006F60, a, 0);
}

struct List *sub_0801B69C(void) {
    if (D_02006F78 == 0) {
        sub_0801B5D0(&D_02006F60);
        D_02006F78 = 1;
        sub_08036DFC(sub_0801B6C8);
    }
    return &D_02006F60;
}
