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
extern void decompressBiosData(u32, u32);
extern s32 D_08F98180(s32);
extern void *sub_08F8E02C(s32, s32, s32, s32, s32);
extern void sub_08F97294(void);
extern void sub_08F93B38(u32, u32, u32, u32);
extern void sub_08F8F4C8(void *);

/**
 * Initializes a multiplayer background object from a definition: sets up state and vtable, counts
 * active slots, loads tile graphics, creates per-slot child objects, and refreshes the layout.
 */
void *mpInitBackground(struct F394_Obj *bg, struct F394_Arg1 *def) {
    s32 offset;
    s32 i, j;
    s32 *entryPtr;
    
    sub_08F9ADFC();
    bg->unk0 = 0x030007AC;
    sub_08F8F128(0x03001A50, 0);
    sub_08F972A4(0);
    sub_08F972BC();
    sub_08F97388();
    bg->count = 0;
    i = 0;
l1:
    bg->ent[i].x = 0;
    bg->ent[i].y = 0;
    if (def->arr[i] != 0)
        bg->count++;
    i++;
    if (i <= 3) goto l1;
    *(F394_Pair *)&bg->unk34 = D_0200E570;
    decompressBiosData(0x06000000, def->f0);
    j = 0;
    if (j < bg->count) {
        s32 slotOffset;
        entryPtr = def->arr;
    l2:
        {
            
            void **slot;
            s32 baseAddr;
            slotOffset = j * 4;
            baseAddr = (s32)bg->items;
            slot = (void **)(baseAddr + slotOffset);
            *slot = sub_08F8E02C(D_08F98180(0xC), j, *entryPtr++, 0, j + 0x1C);
        }
        j++;
        if (j < bg->count) goto l2;
    }
    sub_08F97294();
    offset = def->f4;
    sub_08F93B38(0x030024B0, offset, 0, 0x10);
    sub_08F8F4C8(bg);
    return bg;
}
