typedef struct Pair { s32 a; s32 b; } Pair;
typedef struct VEntry { s16 delta; s16 idx; void (*fn)(); } VEntry;
extern Pair D_0805E5B8;
extern Pair D_0805E5C0;
void sub_08024A38(void *, s32);
void sub_08024964(void *, s32);
void sub_0801B668(void *);
void sub_08014F20(void);
s32 sub_080147FC(void);
void sub_0800C010(void *, s32, void *);
void sub_0801B470(void *);
void sub_0802FC68(void *);
extern void sub_0802B0DC(s32, s32, s32);
extern void *sub_08036DAC(s32);
extern void sub_08023274(u8 *);
extern u8 D_02004908;
extern u8 D_0805E534;
void sub_08023334(u8 *, s32);

void sub_08024A84(u8 *arg0, Pair *arg1) {
    s32 *cnt = (s32 *)(arg0 + 0x260);
    s32 n = *cnt;
    sub_08024A38(arg0, arg1->a);
    if (n <= 15) {
        s32 off = n * 8;
        s32 addr = off + (s32)arg0;
        Pair *d = (Pair *)(addr + 0x1E0);
        s32 a = arg1->a;
        s32 b = arg1->b;
        d->a = a;
        d->b = b;
        *cnt = n + 1;
    }
}

void sub_08023510(u8 *arg0, u8 *arg1) {
    if (*(s32 *)arg1 == 0xA) {
        s32 v = *(s32 *)(arg1 + 4);
        switch (v) {
        case 0:
            sub_0802B0DC(*(s32 *)(*(u8 **)(arg0 + 0x18) + 0x20), *(s32 *)(arg1 + 8), 0);
        case 1:
            *(u8 *)(*(u8 **)(arg0 + 0x18) + 0x24) = v;
            break;
        }
    }
}

void *sub_08023344(u8 *arg0, s32 arg1, s32 arg2) {
    void *p;
    *(u32 *)(arg0 + 0) = (u32)&D_02004908;
    *(s32 *)(arg0 + 0x1C) = arg2;
    p = sub_08036DAC(0x190);
    *(u32 *)(arg0 + 0x18) = (u32)p;
    *(u32 *)((u8 *)p + 0xC) = (u32)&D_0805E534;
    *(s32 *)(arg0 + 0xC) = -1;
    if (arg1 != 0) sub_08023334(arg0, arg1);
    *(s32 *)(arg0 + 0x20) = 0;
    *(s32 *)(arg0 + 0x24) = 0x91;
    return arg0;
}

void sub_08023334(u8 *arg0, s32 unused) {
    s32 z = 0;
    *(s32 *)(arg0 + 8) = z;
    z--;
    *(s32 *)(arg0 + 0xC) = z;
    sub_08023274(arg0);
}
