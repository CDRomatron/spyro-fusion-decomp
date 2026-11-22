struct VEnt { s16 delta; s16 pad; void (*fn)(); };
extern u8 sub_0801E6D4(u8 *);
extern u8 sub_0801CFA8(u8 *);
extern void sub_0801B5F8(void *);
extern void *sub_08014F20(void);
extern void sub_08014DD0(void *, s32);
extern void sub_08000318(void *, s32);
extern u8 D_0805DC1C[];
extern u8 D_0805DC28[];
s32 sub_0801D0CC(u8 *o, s32 *a1) {
    s32 ret = 0;
    if (*(s32 *)(o + 0x1E4) != 6) {
    switch (a1[1]) {
    case 1:
        if (!sub_0801E6D4(o)) {
            struct VEnt *e = (struct VEnt *)(*(u8 **)o + 0x158);
            e->fn(o + e->delta, a1);
            ret = 1;
        }
        break;
    case 25:
        sub_0801B5F8(D_0805DC28);
        ret = 1;
        break;
    case 26:
        sub_0801B5F8(D_0805DC1C);
        ret = 1;
        break;
    case 14:
        sub_08014DD0(sub_08014F20(), 1);
        ret = 1;
        break;
    case 16:
        sub_08014DD0(sub_08014F20(), 2);
        ret = 1;
        break;
    case 18:
        sub_08014DD0(sub_08014F20(), 5);
        ret = 1;
        break;
    case 17:
        sub_08014DD0(sub_08014F20(), 10);
        ret = 1;
        break;
    case 15:
        sub_08014DD0(sub_08014F20(), 25);
        ret = 1;
        break;
    case 8:
        sub_0801B5F8(D_0805DC28);
        break;
    case 4:
        {
            u8 **pp = (u8 **)(o + 0x1BC);
            if (*(s32 *)(*pp + 0x24) > 0 && *(s32 *)(o + 0x16C) == 0 && sub_0801CFA8(o)) {
                struct VEnt *e = (struct VEnt *)(*(u8 **)o + 0x138);
                e->fn(o + e->delta);
                sub_08000318(*pp + 0x18, -a1[0]);
                ret = 1;
            }
        }
        break;
    case 7:
        ret = 1;
        break;
    }
    }
    return ret;
}
