typedef struct { s32 f0; u8 **data; s32 f8; s32 count; } Arr92288;
extern void sub_08F905A8(u8 *, u8 *);

void sub_08F92288(u8 *o) {
    s32 i;
    Arr92288 *arr;
    i = 0;
    arr = (Arr92288 *)(o + 0x34);
    while (i < arr->count) {
        u8 *e = arr->data[i];
        u8 *p = *(u8 **)(o + 0x108);
        if (p != NULL)
            sub_08F905A8(e, p);
        i++;
    }
}
