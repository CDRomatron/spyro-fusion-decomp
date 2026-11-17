void sub_0802FB48(void *);
void sub_080192B8(void *, u32);
s32 sub_08019808(void *);
s32 sub_0802D170(void);
void sub_08036D90(void *, s32, s32);
void sub_0802D18C(s32, void *);
s32 sub_0800DBAC(s32);
void sub_080304D0(void *, s32);
void sub_080094BC(void *, s32);

void sub_080099F8(void *arg0) {
    if (*(u8 *)((u8 *)arg0 + 0x1DD) != 0) {
        sub_0802FB48(arg0);
    }
}

void *sub_08009B44(void *arg0, s32 arg1) {
    u8 *r6;

    sub_080192B8(arg0, 0x080D7E7C);
    *(u32 *)arg0 = 0x02002308;
    r6 = (u8 *)arg0 + 0x38;
    sub_08019808(arg0);
    sub_08036D90(r6, sub_0802D170(), arg1 + 1);
    sub_0802D18C(sub_08019808(arg0), r6);
    return arg0;
}

void sub_0800988C(void *arg0, s32 arg1) {
    u32 *p;
    s32 i;

    *(u32 *)arg0 = 0x02002158;
    i = 0;
    if (i < *(s32 *)(*(u8 **)((u8 *)arg0 + 0x280) + 8)) {
        p = (u32 *)((u8 *)arg0 + 0x1DC);
        do {
            sub_0800DBAC(*p);
            p++;
            i++;
        } while (i < *(s32 *)(*(u8 **)((u8 *)arg0 + 0x280) + 8));
    }
    sub_080304D0(arg0, arg1);
}

void sub_08009860(void *arg0) {
    s32 i;

    i = 0;
    if (i < *(s32 *)(*(u8 **)((u8 *)arg0 + 0x280) + 8)) {
        do {
            sub_080094BC(arg0, i);
            i++;
        } while (i < *(s32 *)(*(u8 **)((u8 *)arg0 + 0x280) + 8));
    }
}
