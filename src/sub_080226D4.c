extern void *sub_08014F20(void);
extern s32 sub_08014DFC(void *);
extern s32 sub_08014E0C(void *);
extern s32 sub_08014E08(void *);
extern s32 sub_08014BD0(void *);
extern s32 sub_08014E00(void *);
extern void sub_08022AF8(void *, void *);
extern u8 sub_080149B0(void *, s32);
extern u8 sub_0801498C(void *, s32, s32);
extern u8 sub_08014970(void *, s32);
extern void sub_08001E48(void *, void *, s32);
extern void *sub_08014BC8(void *);
extern void sub_0800721C(void *, void *, s32);
extern void sub_08022A20(void *);

typedef struct {
    u32 magic;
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

void sub_080226D4(Obj22890 *o, void *p) {
    s32 i, j, k;

    if (sub_08014DFC(sub_08014F20()) == 0) {
        o->a4 = sub_08014E0C(p);
        o->a8 = sub_08014E08(p);
    }
    o->aC = sub_08014BD0(p);
    o->a10 = sub_08014E00(p);
    if (sub_08014DFC(p) == 0)
        sub_08022AF8(o, p);
    for (i = 0; i < 8; i++)
        o->f28[i] = sub_080149B0(p, i);
    for (j = 0; j < 5; j++) {
        o->f30[j][0] = sub_0801498C(p, j, 0);
        o->f30[j][1] = sub_0801498C(p, j, 1);
    }
    for (k = 0; k < 2; k++)
        o->f3A[k] = sub_08014970(p, k);
    sub_08001E48((u8 *)p + 0xC, o->f40, 6);
    sub_0800721C(sub_08014BC8(p), o->f58, 0xE);
    sub_08022A20(o);
    o->magic = 0xC0DE611D;
}
