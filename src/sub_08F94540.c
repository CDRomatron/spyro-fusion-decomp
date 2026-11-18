void sub_08F90504(s32, s32);
struct L540 { s32 f0; s32 *data; s32 f8; s32 count; };
void sub_08F94540(void *arg0) {
    s32 v, j, i;
    struct L540 *a, *b;
    i = 0;
    if (i >= *(s32 *)((u8 *)arg0 + 0x40)) return;
    do {
        a = (struct L540 *)((u8 *)arg0 + 0x34);
        v = a->data[i];
        j = 0;
        b = (struct L540 *)((u8 *)arg0 + 0x64);
        while (j < b->count) {
            sub_08F90504(v, b->data[j]);
            j++;
        }
        i++;
    } while (i < a->count);
}
