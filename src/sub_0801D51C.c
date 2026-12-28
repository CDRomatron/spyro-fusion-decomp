extern void sub_08000278(void *, s32);
typedef struct { s16 off; s16 pad; s32 arg; } S178;

void sub_0801D548(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x1E4);
    switch (v) {
    case 2:
    case 3: {
        u8 *p = *(u8 **)arg0;
        S178 *s = (S178 *)(p + 0x178);
        sub_08000278(arg0 + s->off, s->arg);
        break;
    }
    }
}

void sub_0801D51C(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x1E4);
    switch (v) {
    case 2:
    case 3:
    case 4: {
        u8 *p = *(u8 **)arg0;
        S178 *s = (S178 *)(p + 0x150);
        sub_08000278(arg0 + s->off, s->arg);
        break;
    }
    }
}
