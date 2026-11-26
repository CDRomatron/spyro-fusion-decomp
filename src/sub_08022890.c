extern void sub_08014DA8(void *, s32);
extern void sub_08014DA4(void *, s32);
extern void sub_08014BD4(void *, s32);
extern void sub_08014DD0(void *, s32);
extern void sub_08001EA4(void *, void *, s32);
extern void sub_080149BC(void *, s32);
extern void sub_0801499C(void *, s32, s32);
extern void sub_0801497C(void *, s32);
extern void sub_08022A54(void *, void *);
extern void *sub_08014BC0(void *);
extern void sub_08007240(void *, void *, s32);
extern void sub_080229FC(void *);

typedef struct {
    s32 unk0;
    s32 a4;
    s32 a8;
    s32 aC;
    s32 a10;
    u8 pad14[0x14];
    u8 f28[8];
    u8 f30[5][2];
    u8 f3A[2];
    u8 pad3C[4];
    u8 f40[0x18];
    u8 f58[0xE];
} Obj22890;

void sub_08022890(Obj22890 *o, void *p) {
    s32 i, j, k;

    sub_08014DA8(p, o->a4);
    sub_08014DA4(p, o->a8);
    sub_08014BD4(p, o->aC);
    sub_08014DD0(p, o->a10);
    sub_08001EA4((u8 *)p + 0xC, o->f40, 6);
    for (i = 0; i < 8; i++)
        if (o->f28[i]) sub_080149BC(p, i);
    for (j = 0; j < 5; j++) {
        if (o->f30[j][0]) sub_0801499C(p, j, 0);
        if (o->f30[j][1]) sub_0801499C(p, j, 1);
    }
    for (k = 0; k < 2; k++)
        if (o->f3A[k]) sub_0801497C(p, k);
    sub_08022A54(o, p);
    sub_08007240(sub_08014BC0(p), o->f58, 0xE);
    sub_080229FC(o);
}
