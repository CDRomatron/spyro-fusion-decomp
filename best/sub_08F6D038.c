typedef struct { u8 pad[0x10]; s32 arr[8]; s32 count; } G;
extern G D_030016D8;
void sub_08F6D038(s32 x) {
    s32 i;
    for (i = 0; i < D_030016D8.count; i++) {
        if (x == D_030016D8.arr[i]) {
            s32 n = D_030016D8.count - 1;
            D_030016D8.count = n;
            D_030016D8.arr[i] = D_030016D8.arr[n];
            return;
        }
    }
}
