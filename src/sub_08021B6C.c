/* identical to sub_08005F30 (matched), with its names changed by decompdecomp */
extern void sub_08021B68(void *);
extern void sub_08028DE0(void *, s32);
extern void sub_080289B4(void);
extern void sub_08000344(void *, s32, s32, s32);
extern void sub_08005F08(void *, s32);
extern void sub_08005EFC(void *, s32);
extern void sub_0800032C(void *, s32);
extern void sub_080091CC(s32, s32);
extern void sub_0801B5F8(void *);

void *sub_08021B6C(void *o) {
    sub_08021B68(o);
    return o;
}

void sub_08005E58(u32 *o, s32 a) {
    *o = 0x02001EC0;
    sub_08021B68((void *)0x02006924);
    sub_08028DE0(o, a);
}

void sub_08005E28(u8 *o) {
    sub_080289B4();
    sub_08000344(o + 0x44, 0, 0, 0);
    sub_08005F08((void *)0x02006924, 1);
    sub_08005EFC((void *)0x02006924, 0);
}

void sub_08005DD0(u8 *o, s32 a) {
    switch (a) {
    case 4:
        sub_0800032C(o + 0x44, *(s32 *)(o + 0x60) + (*(s32 *)(o + 0x74) << 4));
        break;
    case 5:
    case 6:
        sub_080091CC(*(s32 *)(o + 0x5C), 0);
        break;
    case 7:
        if (*(s32 *)(o + 0x68) == 5)
            sub_0801B5F8((void *)0x0805DC28);
        else
            sub_0801B5F8((void *)0x0805DC1C);
        break;
    }
    *(s32 *)(o + 0x68) = a;
}
