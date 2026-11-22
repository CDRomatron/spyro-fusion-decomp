extern void *sub_08014F20(void);
extern void sub_08014E0C(void *);
extern void sub_08014BE8(s32, s32, s32);
extern void sub_0801B5F8(void *);
extern void sub_08036DBC(s32);
void sub_080157A0(u8 *o, s32 *a1) {
    s32 idx;
    if (a1[0] != 2) return;
    idx = a1[1];
    if ((u32)idx > 9) return;
    switch (idx) {
    case 0:
        if (*(u8 *)(*(u8 **)o) == 0) sub_08014E0C(sub_08014F20());
        break;
    case 1: break;
    case 2: break;
    case 3: break;
    case 4: break;
    case 6: break;
    case 7: break;
    case 8: break;
    case 9: break;
    default: break;
    }
}
