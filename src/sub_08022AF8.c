typedef struct { s32 a, b, c, d, e, f, g, h, i; } Tile36;
void sub_08002048(void *, s32, s32);
void sub_0800210C(void *, void *, s32);
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
Tile36 *sub_08014CCC(s32, s32, s32);
s32 getGameProgress(void);
extern s32 D_0805E430[];

void sub_08022AF8(u8 *arg0, void *arg1) {
    u8 name[16];
    Tile36 t;
    s32 i, j, k, found, n;

    for (i = 0; i < 5; i++) {
        sub_0800210C(name, arg0 + 0x14 + i * 4, 4);
        for (j = 0; j < 15; j++) {
            t = *sub_08014CCC(getGameProgress(), i, j);
            found = 0;
            n = 16;
            for (k = 0; k < n; k++) {
                if (t.c == D_0805E430[k]) {
                    found = 1;
                    break;
                }
            }
            if (found)
                sub_08002048(name, sub_08014BE8(arg1, i, j, 0), 3);
        }
    }
}
