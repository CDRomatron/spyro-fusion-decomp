extern s32 sub_0800D94C(void *);
extern void sub_08006EC4(s32, s32, s32);
extern void sub_0801D400(void *, s32, s32);
extern void sub_0801D3C8(void *, s32, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, s32, s32);
extern void sub_08000278(void *, s32);

void sub_0801F584(void *arg0) {
    s32 *statep = (s32 *)((u8 *)arg0 + 0x26C);
    s32 state = *statep;
    s32 v;
    u8 *q;
    s16 off;

    switch (state) {
    case 1:
        if (*(*(u8 **)((u8 *)arg0 + 0x1C0)) == 0) break;
        sub_0801D3C8(arg0, 0x12, 0);
        v = *statep + 1;
        goto store;
    case 2:
        if ((sub_0800D94C(arg0) << 24) == 0) break;
        sub_08006EC4(0x5DC, 0x64, 0x64);
        sub_0801D400(arg0, 0x13, 0);
        sub_0801D3C8(arg0, 0x13, 0);
        *statep = *statep + 1;
        sub_08029B0C(sub_08029C8C(), 0x080E878C, 0x100);
        break;
    case 3:
        if (*(*(u8 **)((u8 *)arg0 + 0x1C0)) == 0) break;
        q = (u8 *)*(void **)arg0 + 0x130;
        off = *(s16 *)q;
        sub_08000278((u8 *)arg0 + off, *(s32 *)(q + 4));
        v = 0;
        goto store;
    }
    return;
store:
    *statep = v;
}
