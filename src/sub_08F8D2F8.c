struct Obj17A5C { void *buf; s32 unk4; };
void *sub_08F98190(s32);
void sub_08F8D2BC(void *);
struct Obj17A5C *sub_08F8D2F8(struct Obj17A5C *o, s32 n) {
    o->unk4 = n;
    o->buf = sub_08F98190(n * 4);
    sub_08F8D2BC(o);
    return o;
}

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

s32 sub_08F963B0(s32 *o) {
    return o[1];
}
