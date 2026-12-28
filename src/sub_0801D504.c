extern void sub_08000278(void *, s32);
typedef struct { s16 off; s16 pad; s32 arg; } S178;

void sub_0801D548(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x1E4);
    if (v > 3) goto end;
    if (v < 2) goto end;
    {
        u8 *p = *(u8 **)arg0;
        S178 *s = (S178 *)(p + 0x178);
        sub_08000278(arg0 + s->off, s->arg);
    }
end:
    ;
}

void sub_0801D51C(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x1E4);
    if (v > 4) goto end;
    if (v < 2) goto end;
    {
        u8 *p = *(u8 **)arg0;
        S178 *s = (S178 *)(p + 0x150);
        sub_08000278(arg0 + s->off, s->arg);
    }
end:
    ;
}

s32 sub_0801D504(u8 *arg0) {
    s32 r = 0;
    if (*(u32 *)(arg0 + 0x1E4) <= 1) r = 1;
    return r;
}
