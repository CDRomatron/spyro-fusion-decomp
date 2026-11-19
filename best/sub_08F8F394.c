struct F394_Entry { s32 x, y; };
struct F394_Obj {
    s32 unk0;
    void *items[4];
    struct F394_Entry ent[4];
    s32 unk34, unk38, count;
};
struct F394_Arg1 { u32 f0, f4; s32 arr[1]; };
extern u32 D_0200E570[2];
extern void sub_08F9ADFC(void);
extern void sub_08F8F128(u32, u32);
extern void sub_08F972A4(u32);
extern void sub_08F972BC(void);
extern void sub_08F97388(void);
extern void sub_08F8ED40(u32, u32);
extern s32 D_08F98180(s32);
extern s32 sub_08F8E02C(s32, s32, s32, s32, s32);
extern void sub_08F97294(void);
extern void sub_08F93B38(u32, u32, u32, u32);
extern void sub_08F8F4C8(void *);
void *sub_08F8F394(struct F394_Obj *o, struct F394_Arg1 *a) {
    s32 j, i;
    s32 *src;
    s32 v1, v0, size;
    void **slot;
    sub_08F9ADFC();
    o->unk0 = 0x030007AC;
    sub_08F8F128(0x03001A50, 0);
    sub_08F972A4(0);
    sub_08F972BC();
    sub_08F97388();
    o->count = 0;
    i = 0;
    goto l1cond;
l1body:
    o->ent[i].x = 0;
    o->ent[i].y = 0;
    if (a->arr[i] != 0)
        o->count++;
    i++;
l1cond:
    if (i <= 3) goto l1body;
    v1 = D_0200E570[1];
    v0 = D_0200E570[0];
    o->unk34 = v0;
    o->unk38 = v1;
    sub_08F8ED40(0x06000000, a->f0);
    src = a->arr;
    j = 0;
    goto l2cond;
l2body:
    slot = &o->items[j];
    size = D_08F98180(0xC);
    *slot = sub_08F8E02C(size, j, *src++, 0, j + 0x1C);
    j++;
l2cond:
    if (j < o->count) goto l2body;
    sub_08F97294();
    sub_08F93B38(0x030024B0, a->f4, 0, 0x10);
    sub_08F8F4C8(o);
    return o;
}
