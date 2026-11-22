typedef struct { s16 a, b; s32 c; } Sub;
typedef struct {
    u8 *f00;
    u8 pad04[0x34];
    s16 f38;
    s16 f3A;
    s32 f3C;
    s16 f40;
    s16 f42;
    s32 f44;
    u8 pad48[0x14];
    u8 *f5C;
    u8 *f60;
    u8 pad64[4];
    s32 f68;
    s32 f6C;
    s32 f70;
} Obj;
extern u32 D_02006924;
extern u8 D_02006C04[];
extern s32 sub_08005F04(u32 *);
extern s32 sub_08005F00(u32 *);
extern void sub_08005F08(u32 *, s32);
extern void sub_08005F14(u32 *, s32);
extern s32 sub_08005F20(u32 *);
extern void sub_0800027C(u8 *, s32, s32);
extern void sub_08028A88(u8 *);

void sub_08005C14(Obj *arg0) {
    s32 v;
    if (sub_08005F04(&D_02006924) != arg0->f68) {
        Sub *sub = (Sub *)((u8 *)arg0->f00 + 0x38);
        u8 *d = (u8 *)arg0 + ((s16 *)arg0->f00)[0x1C];
        v = sub_08005F04(&D_02006924);
        sub_0800027C(d, v, sub->c);
    }
    if (sub_08005F00(&D_02006924) != arg0->f6C) {
        s16 *p = (s16 *)((u8 *)arg0->f00 + 0x40);
        u8 *d2 = (u8 *)arg0 + p[0];
        v = sub_08005F00(&D_02006924);
        sub_0800027C(d2, v, *(s32 *)((u8 *)p + 4));
    }
    if (*(s32 *)((u8 *)arg0->f5C + 0x10) == 0)
        sub_08005F08(&D_02006924, 6);
    switch (arg0->f68 - 1) {
    case 0:
        if (arg0->f70 <= 0) sub_08005F08(&D_02006924, 2);
        else arg0->f70--;
        break;
    case 1:
        break;
    case 2:
        if (D_02006C04[0xC] & 1) {
            sub_08005F08(&D_02006924, 4);
            sub_08005F14(&D_02006924, *(s32 *)((u8 *)arg0->f60 + 0xC));
        }
        break;
    case 3:
        if (sub_08005F20(&D_02006924) == 0)
            sub_08005F08(&D_02006924, 3);
        break;
    case 4:
        if (arg0->f70 <= 0) sub_08005F08(&D_02006924, 7);
        else arg0->f70--;
        break;
    case 5:
        if (arg0->f70 > 0) arg0->f70--;
        else sub_08005F08(&D_02006924, 7);
        break;
    }
    (void)*(volatile s32 *)&arg0->f68;
    sub_08028A88((u8 *)arg0);
}
