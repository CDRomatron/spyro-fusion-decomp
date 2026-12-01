typedef struct { s32 x, y; } Pair;
extern void sub_0800C460(void);
extern void sub_08031650(s32);
extern void sub_080316AC(s32);
extern void sub_0803175C(s32);
extern void sub_08031640(void);
extern void sub_08031774(void);
extern void sub_0801BC4C(s32);
extern void sub_0802EEA8(s32, s32);
extern void sub_0800B124(s32, s32);
extern s32 sub_0800B164(void);
extern s32 sub_08036DBC(s32);
extern void sub_0800AA00(s32, s32, s32, s32);
extern void sub_0800B008(s32, s32, s32, s32);
extern s32 sub_08034BFC(void);
extern s32 sub_080162D8(s32, s32);
extern void *sub_0802B460(s32, s32, s32 *);
extern void sub_0801B4B8(void *, void *, s32);
extern Pair D_0805F080, D_0805F088, D_0805F090;

void sub_08027D64(void *arg0)
{
    s32 sp[8];
    Pair pv;
    s32 old48, obj, r4;
    void *t1, *t2, *t3, *t4;

    sub_0800C460();
    sub_08031650(0);
    sub_08031650(1);
    sub_080316AC(2);
    sub_08031650(3);
    sub_0803175C(4);
    sub_08031640();
    sub_08031774();
    sub_0801BC4C(0x02009644);
    sub_0801BC4C(0x020094B0);
    sub_0802EEA8(0x0200A810, 0x200);
    old48 = *(s32 *)((u8 *)arg0 + 0x48);
    if (old48 != 0)
    {
        sub_0800B124(old48, 3);
        *(s32 *)((u8 *)arg0 + 0x48) = 0;
    }
    sub_08036DBC((s32)((u8)0xAF) << 2);
    obj = sub_0800B164();
    *(s32 *)((u8 *)arg0 + 0x48) = obj;
    sub_0800AA00(obj, **(s32 **)((u8 *)arg0 + 0x44), 0x0600A000, 0xF0);
    r4 = *(s32 *)((u8 *)arg0 + 0x48);
    sub_0800B008(r4, sub_08034BFC(), 0x06000000, 0xF0);

    pv = D_0805F080;
    sp[0] = pv.x;
    sp[1] = pv.y;
    r4 = sub_08036DBC(0x28);
    t1 = sub_0802B460(r4, sub_080162D8(sub_08036DBC(0x3C), (s32)0x0829D9E0), sp + 0);
    *(void **)((u8 *)arg0 + 0x34) = t1;
    sub_0801B4B8(arg0, t1, 1);

    *(Pair *)(sp + 2) = (Pair){0, 0};
    r4 = sub_08036DBC(0x28);
    t2 = sub_0802B460(r4, sub_080162D8(sub_08036DBC(0x3C), (s32)0x082D0BF8), sp + 2);
    sub_0801B4B8(arg0, t2, 1);

    pv = D_0805F088;
    sp[4] = pv.x;
    sp[5] = pv.y;
    r4 = sub_08036DBC(0x28);
    t3 = sub_0802B460(r4, sub_080162D8(sub_08036DBC(0x3C), (s32)0x082D1AE4), sp + 4);
    sub_0801B4B8(arg0, t3, 1);

    pv = D_0805F090;
    sp[6] = pv.x;
    sp[7] = pv.y;
    r4 = sub_08036DBC(0x28);
    t4 = sub_0802B460(r4, sub_080162D8(sub_08036DBC(0x3C), (s32)0x082BBA18), sp + 6);
    {
        void *o = *(void **)((u8 *)t4 + 0x20);
        s32 *vt = *(s32 **)((u8 *)o + 0x30);
        ((void (*)(void *, s32))(*(u32 *)((u8 *)vt + 0x1C)))((u8 *)o + *(s16 *)((u8 *)vt + 0x18), 1);
    }
    sub_0801B4B8(arg0, t4, 1);
}
