struct Tmr03001400 {
    vu32 unk0;
    u32 unk4;
    u32 unk8;
    u8 unkC;
};
extern struct Tmr03001400 D_03001400;
void sub_08F981CC(void);

void sub_08F8EEC0(void) {
    sub_08F981CC();
    if (D_03001400.unkC) {
        while (D_03001400.unk0 < D_03001400.unk4)
            ;
        D_03001400.unk4 += D_03001400.unk8;
    }
}

typedef struct { s32 a, b, c; } S12;
extern S12 D_0200E94C;
extern u8 D_0200E9E8[];
s32 sub_08F8DA58(void);
s32 mpGetString(void *);
void sub_08F93920(S12 *);

void sub_08F903BC(u8 *o) {
    S12 s;
    o[0xC8] |= 1;
    if (*(s32 *)(o + 0xC4) == sub_08F8DA58()) {
        s = D_0200E94C;
        s.c = mpGetString(D_0200E9E8);
        sub_08F93920(&s);
    }
}

s32 sub_08F903FC(u8 *o) {
    return *(s32 *)(o + 0xD0);
}

u8 _08F9755C(void *, void *, s32);
void handleMpPaddleContact(u8 *, u8 *);

void sub_08F90404(u8 *a, u8 *b) {
    if (_08F9755C(a + 4, b + 4, 0x1800))
        handleMpPaddleContact(a, b);
}
