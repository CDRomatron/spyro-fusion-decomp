s32 getSoundPlayer(void);
void sub_08029848(s32);

void sub_08029D54(void) {
    sub_08029848(getSoundPlayer());
}

void sub_080299C0(void *arg0) {
}

struct S296D0_Inner {
    u8 pad0[0x18];
    s16 f18;
    u8 pad1A[2];
    s32 f1C;
};
struct S296D0_Outer {
    u8 pad0[0x38];
    void *p38;
    void *p3C;
    void *p40;
    void *p44;
};
void sub_08000278(void *, s32);
void drawScreenObjects(void *);

void sub_080296D0(struct S296D0_Outer *arg) {
    void *a;
    struct S296D0_Inner *b;
    a = arg->p3C;
    b = *(struct S296D0_Inner **)a;
    sub_08000278((u8 *)a + b->f18, b->f1C);
    a = arg->p38;
    b = *(struct S296D0_Inner **)a;
    sub_08000278((u8 *)a + b->f18, b->f1C);
    a = arg->p44;
    b = *(struct S296D0_Inner **)a;
    sub_08000278((u8 *)a + b->f18, b->f1C);
    a = arg->p40;
    b = *(struct S296D0_Inner **)a;
    sub_08000278((u8 *)a + b->f18, b->f1C);
    drawScreenObjects(arg);
}

extern volatile s32 D_02006FD0;
extern volatile s32 D_02006FD4;
void sortObjectEntriesByKey(void);
void processSortedObjectPairs(void);
struct S150 {
    u32 unk0;
    u32 unk4;
    u8 unk8;
};

void sub_08029150(void) {
    s32 n, off, sel;
    struct S150 *p;
    n = 0;
    if (D_02006FD4 > 0) {
        off = 0;
        do {
            p = (struct S150 *)(off + (u8 *)D_02006FD0);
            if (p->unk8 != 0) sel = 0x1B0; else sel = 0x1B4;
            p->unk0 = *(u32 *)((u8 *)p->unk4 + sel);
            off += 0xC;
            n++;
        } while (n < D_02006FD4);
    }
    sortObjectEntriesByKey();
    processSortedObjectPairs();
}
