#define PTR(o, off) (*(u8 **)((o) + (off)))

extern void sub_08019870(void);
extern void sub_08000278(void *, void *);
extern void sub_08008090(void *);

void sub_08007984(u8 *arg0) {
    u8 r5;
    u8 *p;
    u8 *q;
    u8 *e;
    u8 **arr;
    s32 idx;
    s32 *d;
    s32 v0;
    s32 v1;
    s32 r3;
    s32 *f4;

    sub_08019870();
    r5 = arg0[0x38];
    if (r5 != 0) {
        d = (s32 *)0x0803CAF4;
        v0 = d[0];
        v1 = d[1];
        idx = *(s32 *)(arg0 + 0x44);
        arr = *(u8 ***)(arg0 + 0x5C);
        e = arr[idx];
        *(s32 *)(e + 4) = v0;
        *(s32 *)(e + 8) = v1;
        PTR(arg0, 0x64)[0x24] = 1;
        PTR(arg0, 0x68)[0x24] = 1;
        p = PTR(arg0, 0x3C);
        if (p != NULL) {
            q = *(u8 **)p;
            sub_08000278(p + *(s16 *)(q + 0x10), *(void **)(q + 0x14));
        }
    } else {
        sub_08008090(arg0);
        PTR(arg0, 0x64)[0x24] = r5;
        PTR(arg0, 0x68)[0x24] = r5;
    }
    r3 = 0;
    f4 = (s32 *)(arg0 + 0xF4);
    if (f4[0] == 0 || *(u8 *)((u32)f4 - 0xBC) != 0) {
        r3 = 1;
    }
    PTR(arg0, 0x6C)[0x24] = r3;
    r3 = 0;
    if (f4[0] + 3 >= *(s32 *)(arg0 + 0xFC) || arg0[0x38] != 0) {
        r3 = 1;
    }
    PTR(arg0, 0x70)[0x24] = r3;
}
