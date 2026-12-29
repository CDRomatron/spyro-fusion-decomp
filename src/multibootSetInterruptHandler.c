u32 sub_08F6CFF0(u32 *p) {
    u32 v = *p;
    u32 r = v >> 8;
    if (((v << 24) >> 28) == 0)
        r -= 4;
    return r;
}

void sub_08F6BEA0(void) {
    u16 old;
    *(vu16 *)0x04000208 = 0;
    old = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(volatile s16 *)0x04000200 &= ~0x2000;
    *(vu16 *)0x04000208 = old;
}

extern void *D_03000000[1];
void D_020010FD(void);
void multibootSetInterruptHandler(s32 arg0, s32 arg1) {
    u16 old = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    if (arg1 == 0) {
        D_03000000[arg0] = D_020010FD;
    } else {
        D_03000000[arg0] = (void *)arg1;
    }
    *(vu16 *)0x04000208 = old;
}

struct PtrList { s32 *items; s32 cap; s32 count; };

void sub_08F6B450(struct PtrList *l, s32 x) {
    s32 i;
    for (i = 0; i < l->count; i++) {
        if (l->items[i] == x)
            break;
    }
    if (i < l->count) {
        l->count--;
        l->items[i] = l->items[l->count];
    }
}
