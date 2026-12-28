typedef struct { s32 a; s32 key; s32 c; } Ent12;
extern Ent12 *D_02006FD0;
extern s32 D_02006FD4;
void sub_0803B2F8(const void *src, void *dst, u32 ctrl);

void sub_08029410(s32 key) {
    s32 i;
    for (i = 0; i < D_02006FD4; i++) {
        if (key == D_02006FD0[i].key) {
            if (i != D_02006FD4 - 1)
                sub_0803B2F8(&D_02006FD0[i + 1], &D_02006FD0[i], (((D_02006FD4 - i - 1) * 12 / 4) & 0x1FFFFF) | 0x04000000);
            D_02006FD4--;
            i--;
        }
    }
}
