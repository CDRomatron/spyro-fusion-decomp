struct F394_Entry { s32 x, y; };
struct F394_Obj {
    s32 unk0;
    void *items[4];
    struct F394_Entry ent[4];
    s32 unk34, unk38, count;
};
struct F394_Arg1 { u32 f0, f4; s32 arr[4]; };
typedef struct { s32 a, b; } F394_Pair;
extern F394_Pair D_0200E570;
extern void sub_08F9ADFC(void);
extern void sub_08F8F128(u32, u32);
extern void sub_08F972A4(u32);
extern void sub_08F972BC(void);
extern void sub_08F97388(void);
extern void sub_08F8ED40(u32, u32);
extern s32 D_08F98180(s32);
extern void *sub_08F8E02C(s32, s32, s32, s32, s32);
extern void sub_08F97294(void);
extern void sub_08F93B38(u32, u32, u32, u32);
extern void sub_08F8F4C8(void *);
void *mpInitBackground(struct F394_Obj *o, struct F394_Arg1 *a) {
    s32 off;
    s32 i, j;
    s32 *src;
    
    sub_08F9ADFC();
    o->unk0 = 0x030007AC;
    sub_08F8F128(0x03001A50, 0);
    sub_08F972A4(0);
    sub_08F972BC();
    sub_08F97388();
    o->count = 0;
    i = 0;
l1:
    o->ent[i].x = 0;
    o->ent[i].y = 0;
    if (a->arr[i] != 0)
        o->count++;
    i++;
    if (i <= 3) goto l1;
    *(F394_Pair *)&o->unk34 = D_0200E570;
    sub_08F8ED40(0x06000000, a->f0);
    j = 0;
    if (j < o->count) {
        s32 off_a1;
        src = a->arr;
    l2:
        {
            
            void **slot;
            s32 temp;
            off_a1 = j * 4;
            temp = (s32)o->items;
            slot = (void **)(temp + off_a1);
            *slot = sub_08F8E02C(D_08F98180(0xC), j, *src++, 0, j + 0x1C);
        }
        j++;
        if (j < o->count) goto l2;
    }
    sub_08F97294();
    off = a->f4;
    sub_08F93B38(0x030024B0, off, 0, 0x10);
    sub_08F8F4C8(o);
    return o;
}
