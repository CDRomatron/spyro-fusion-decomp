struct PtrList { s32 *items; s32 cap; s32 count; };

void sub_08F8D27C(struct PtrList *l, s32 x) {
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

extern void *D_03000000[1];
void D_020010FD(void);
void setMpInterruptHandler(s32 arg0, s32 arg1) {
    u16 old = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    if (arg1 == 0) {
        D_03000000[arg0] = D_020010FD;
    } else {
        D_03000000[arg0] = (void *)arg1;
    }
    *(vu16 *)0x04000208 = old;
}
