extern s32 sub_08014F20(void *);
extern s32 sub_08014E0C(s32);
extern void sub_080196E4(void *, void *);

extern u8 D_089A1E7C[];
extern u8 D_089A50F0[];
extern u8 D_089A8DD0[];
extern u8 D_089AC78C[];
extern u8 D_089B09E0[];

void sub_08025E1C(void *a) {
    switch (sub_08014E0C(sub_08014F20(a))) {
    case 0: sub_080196E4(a, D_089A1E7C); break;
    case 1: sub_080196E4(a, D_089A50F0); break;
    case 2: sub_080196E4(a, D_089A8DD0); break;
    case 3: sub_080196E4(a, D_089AC78C); break;
    case 4: sub_080196E4(a, D_089B09E0); break;
    }
}
