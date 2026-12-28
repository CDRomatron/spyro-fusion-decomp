typedef struct { s32 id, val; } Pair;
typedef struct { u32 a, b, c; } Blk3;
extern Pair D_080DBCD8[][18];
extern u32 D_02000E5C[];
extern u8 D_02006C04[];
extern u32 D_0805DB50[];
s32 sub_08014F20(void);
s32 sub_08014E0C(void *);
s32 sub_08014E08(void);
s32 sub_08013358(void *, s32, s32);
s32 sub_08014908(void);
s32 sub_0801498C(s32, s32, s32);
void sub_0801499C(s32, s32, s32);
void sub_0800027C(void *, s32, s32);
void sub_08017A94(u8 *);
void *sub_08019D24(void *, void *);
void sub_08034DB8(s32);
void *sub_08036DBC(s32);
void sub_08034D60(s32);

s32 sub_08013224(u8 *arg0) {
    s32 ret = 0;
    s32 a, b, c;
    u8 *p;
    a = sub_08014E0C(sub_08014F20());
    sub_08014F20();
    b = sub_08013358(arg0, a, sub_08014E08());
    if (b != -1) {
        c = 0;
        sub_08014F20();
        if ((u8)sub_08014908() == 0)
            c = 1;
        if ((u8)sub_0801498C(sub_08014F20(), a, c) == 0) {
            u32 val = D_080DBCD8[a][b].val;
            Blk3 *src = (Blk3 *)D_0805DB50;
            u32 *dst = D_02000E5C;
            dst[2] = val;
            *(Blk3 *)&dst[3] = *src;
            sub_08034D60(8);
            p = *(u8 **)(arg0 + 0x10);
            if (p != NULL) {
                sub_0800027C(p + *(s16 *)(*(u8 **)p + 8), 3, *(s32 *)(*(u8 **)p + 0xC));
                *(u32 *)(arg0 + 0x10) = ret;
            }
            p = *(u8 **)(arg0 + 0xC);
            if (p != NULL) {
                sub_0800027C(p + *(s16 *)(*(u8 **)p + 8), 3, *(s32 *)(*(u8 **)p + 0xC));
                *(u32 *)(arg0 + 0xC) = ret;
            }
            sub_08017A94(D_02006C04);
            *(void **)(arg0 + 0xC) = sub_08019D24(sub_08036DBC(0x18), D_02000E5C);
            *(s32 *)(arg0 + 4) = 0x17;
            sub_08034DB8(8);
            sub_0801499C(sub_08014F20(), a, c);
            ret = 1;
        }
    }
    return ret;
}
