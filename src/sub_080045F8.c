void _call_via_r1(void *, s32);
void sub_080045F8(u8 *arg0, s32 *arg1) {
    if (arg1[0] != 9) return;
    switch (arg1[1]) {
    case 4: {
        s32 r2 = arg1[2];
        u8 *dst = arg0 + 0x1F1;
        dst[r2] = 1;
        if (*(s32 *)(arg0 + 0x1DC) == r2) {
            u8 *p = *(u8 **)arg0;
            struct OffVal { s16 off; s16 pad; s32 val; } *q = (struct OffVal *)(p + 0xE8);
            _call_via_r1(arg0 + q->off, q->val);
        }
        break;
    }
    case 5: {
        s32 v = arg1[2];
        u8 *dst = arg0 + 0x1F1;
        dst[v] = 0;
        break;
    }
    }
}
