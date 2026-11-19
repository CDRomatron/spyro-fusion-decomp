extern void *sub_08011F28(s32);
extern void *sub_0800E40C(void *, s32);
typedef struct { u32 pad; u32 type; } Info;
s32 sub_08008B68(void) {
    s32 i, n; u8 *list; s32 count;
    list = *(u8 **)((u8 *)sub_08011F28(1) + 4);
    count = 0;
    n = *(s32 *)(list + 0xC);
    for (i = 0; i < n; i++)
        if (((Info *)((u8 *)sub_0800E40C(list, i) + 0x1A0))->type == 0xE) count++;
    list = *(u8 **)((u8 *)sub_08011F28(1) + 8);
    n = *(s32 *)(list + 0xC);
    for (i = 0; i < n; i++)
        if (((Info *)((u8 *)sub_0800E40C(list, i) + 0x1A0))->type == 0xE) count++;
    return count;
}
