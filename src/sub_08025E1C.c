extern s32 getGameProgress(void *);
extern s32 getCurrentWorld(s32);
extern void sub_080196E4(void *, void *);

extern u8 D_089A1E7C[];
extern u8 D_089A50F0[];
extern u8 D_089A8DD0[];
extern u8 D_089AC78C[];
extern u8 D_089B09E0[];

void sub_08025E1C(void *a) {
    switch (getCurrentWorld(getGameProgress(a))) {
    case 0: sub_080196E4(a, D_089A1E7C); break;
    case 1: sub_080196E4(a, D_089A50F0); break;
    case 2: sub_080196E4(a, D_089A8DD0); break;
    case 3: sub_080196E4(a, D_089AC78C); break;
    case 4: sub_080196E4(a, D_089B09E0); break;
    }
}
