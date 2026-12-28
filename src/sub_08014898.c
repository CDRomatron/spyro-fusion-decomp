struct KeyMap { s32 ret; s32 a; s32 b; };
extern struct KeyMap D_080DBBAC[][5];
s32 sub_08014898(void *self, s32 n, s32 key) {
    s32 result = key;
    s32 i;
    for (i = 0; D_080DBBAC[n][i].ret != -1; i++) {
        if (D_080DBBAC[n][i].a == key || D_080DBBAC[n][i].b == key) {
            result = D_080DBBAC[n][i].ret;
            break;
        }
    }
    return result;
}
