void sub_08000274(s32);
void sub_0803B37C(void) {
    s32 **p = (s32 **)0x02000F14;
    if (**p != 0) {
        s32 **q = p;
        do {
            s32 *v = *q;
            *q = v + 1;
            sub_08000274(*v);
        } while (**q != 0);
    }
}

void _call_via_r1(void *, s32);
void sub_080045F8(u8 *arg0, s32 *arg1) {
    if (arg1[0] != 9) return;
    switch (arg1[1]) {
    case 4: {
        u32 r2 = arg1[2];
        *(u8 *)((u8 *)(arg0 + 0x1F1) + r2) = 1;
        if (*(s32 *)(arg0 + 0x1DC) == (s32)r2) {
            u8 *p = *(u8 **)arg0;
            struct OffVal { s16 off; s16 pad; s32 val; } *q = (struct OffVal *)(p + 0xE8);
            _call_via_r1(arg0 + q->off, q->val);
        }
        break;
    }
    case 5:
        *(u8 *)((u8 *)(arg0 + 0x1F1) + arg1[2]) = 0;
        break;
    }
}
