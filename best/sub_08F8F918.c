typedef struct { s32 p0; s32 *arr; s32 p8; s32 n; } List;
s32 sub_08F905EC(s32, s32, s32);
void sub_08F96D1C(s32, void *);
void sub_08F8F918(u8 *o) {
    s32 i, j, sp0, v;
    for (i = 0; i < *(s32 *)(o + 0x40); i++) {
        List *a = (List *)(o + 0x34);
        List *b = (List *)(o + 0x64);
        u8 *p = o + (0x80 << 1);
        sp0 = a->arr[i];
        for (j = 0; j < b->n; j++) {
            v = b->arr[j];
            if ((s8)sub_08F905EC(sp0, j, v) != 0)
                sub_08F96D1C(v, p);
            p += 8;
        }
    }
}
