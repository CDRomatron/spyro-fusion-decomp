void sub_08035C4C(s32);
u16 sub_08000222(void);
void sub_08018508(void *);
s32 sub_080364B4(void);

typedef struct {
    u8 pad0[0x2E];
    u8 unk2E;
    u8 pad2F;
} Chan;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} ChanState;

extern Chan D_02006C18[];
extern s32 D_02006CE8;
extern s32 D_02006CEC;
extern s32 D_02006CF0;
extern s32 D_02006CF4;
extern s32 D_02006CF8;
extern s32 D_02006CFC;
extern ChanState *D_02006D00[];
extern s32 D_02006D10;
extern s32 D_02006D14;

void sub_08017B50(s32 n) {
    s32 i;
    u16 v;
    ChanState **st = D_02006D00;
    s32 zero = 0;
    s32 *pCE8;
    s32 *pCEC;
    s32 *pCF4;

    sub_08018508(&D_02006C18[0]);
    st[0]->unk4 = zero;
    st[0]->unk8 = zero;
    st[0]->unkC = zero;
    sub_08018508(&D_02006C18[1]);
    st[1]->unk4 = zero;
    st[1]->unk8 = zero;
    st[1]->unkC = zero;
    sub_08018508(&D_02006C18[2]);
    st[2]->unk4 = zero;
    st[2]->unk8 = zero;
    st[2]->unkC = zero;
    sub_08018508(&D_02006C18[3]);
    st[3]->unk4 = zero;
    st[3]->unk8 = zero;
    st[3]->unkC = zero;
    pCE8 = &D_02006CE8;
    pCEC = &D_02006CEC;
    pCF4 = &D_02006CF4;
    D_02006CF0 = zero;
    *pCF4 = zero;
    D_02006CF8 = zero;
    D_02006CFC = zero;
    D_02006D10 = zero;
    D_02006D14 = zero;
    *pCE8 = n;
    *pCEC = n;
    for (i = 0; i < *pCE8; i++) {
        D_02006C18[i].unk2E = 0;
    }
    *pCF4 = 0;
    v = 0;
    if (sub_080364B4() == 0) {
        v = sub_08000222();
    }
    sub_08035C4C((v & 0x1FFF) | 0xA000);
}
