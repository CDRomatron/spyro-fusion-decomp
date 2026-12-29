extern void sub_08036DB4(void *);
extern u8 D_02004908[];
extern u8 gBaseObjectVtable[];
void sub_08023308(void **o, s32 flags) {
    o[0] = D_02004908;
    sub_08036DB4(o[6]);
    o[0] = gBaseObjectVtable;
    if (flags & 1)
        sub_08036DB4(o);
}
