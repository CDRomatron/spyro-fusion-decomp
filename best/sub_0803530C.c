typedef struct { u8 b; } __attribute__((packed)) Byte1;
struct Flags15C { u8 b0:1; u8 b1:1; u8 b2:1; u8 rest:5; };
extern s32 sub_08014BE8(s32, s32, s32, s32);
extern u8 sub_08014C50(s32, s32, s32);
extern s32 sub_08014E0C(s32);
extern s32 sub_08014F20(void);
extern void sub_0801FA34(u8 *);
extern void sub_0802B0DC(u8 *, s32, s32);
extern s32 sub_0802F9DC(u8 *, s32, u8 *, u8, Byte1);
extern s32 sub_08035754(u8 *, s32, s32);
extern void *sub_080357F0(u8 *, s32);
extern void *sub_08036DBC(s32);
extern u32 D_080DBFA8[];
extern u8 D_082630A0[];

void *sub_0803530C(u8 *a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h) {
    s32 t0, t4;
    Byte1 z = {0};
    s32 sp4 = c, sp8 = d;
    sub_0802F9DC(a, b, (u8 *)&sp4, 0, z);
    *(u32 *)a = 0x02006610;
    a[0x1F0] = 0;
    *(u32 *)(a + 0x1F4) = 0;
    *(u32 *)(a + 0x1F8) = 0;
    t4 = sub_08014E0C(sub_08014F20());
    t0 = sub_08014BE8(sub_08014F20(), t4, f, 0);
    if (t0 <= 2) {
        s32 off = t0 * 4;
        off += f * 0x30;
        off += t4 * 0x360;
        *(s32 *)(a + 0x1E4) = *(s32 *)((u8 *)D_080DBFA8 + off);
    } else
        *(s32 *)(a + 0x1E4) = 0;
    *(s32 *)(a + 0x1E0) = f;
    *(s32 *)(a + 0x1DC) = h;
    *(s32 *)(a + 0x1E8) = e;
    a[0x1EC] = sub_08014C50(sub_08014F20(), t4, *(s32 *)(a + 0x1E0));
    *(s32 *)(a + 0x1A4) = e;
    if (e == 0x14) goto done;
    if (e == 0x13) {
        u8 **p1c0 = (u8 **)(a + 0x1C0);
        if (a[0x1EC] != 0)
            sub_0802B0DC(*p1c0, (s32)sub_080357F0(a, t0), 0);
        *(s32 *)(a + 0x1F4) = sub_0802F9DC(sub_08036DBC(0x1DC), sub_08035754(a, *(s32 *)(a + 0x1E0), t0), a + 0x178, (*p1c0)[0x28], (Byte1){(*p1c0)[0x29]});
        *(s32 *)(a + 0x1F8) = sub_0802F9DC(sub_08036DBC(0x1DC), (s32)D_082630A0, a + 0x178, (*p1c0)[0x28], (Byte1){(*p1c0)[0x29]});
    } else {
        u8 *obj = *(u8 **)(a + 0x1C0);
        *(s32 *)(a + 0x1F8) = sub_0802F9DC(sub_08036DBC(0x1DC), (s32)D_082630A0, a + 0x178, obj[0x28], (Byte1){obj[0x29]});
    }
done:
    ((struct Flags15C *)(a + 0x15C))->b1 = 0;
    ((struct Flags15C *)(a + 0x15C))->b2 = 0;
    sub_0801FA34(a);
    return a;
}
