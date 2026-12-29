extern s32 getObjectListByType(s32);
extern void *getObjectListItem(void *, s32);
typedef struct { u32 pad; u32 type; } LevelObjectInfo;
typedef struct { s32 count; s32 index; } GemCountContext;
static inline u32 GetObjectType(void *object) { return ((LevelObjectInfo *)((u8 *)object + 0x1A0))->type; }
#define COUNT_IF_GEM(objectIndex) do { s32 type = GetObjectType(getObjectListItem(list, (objectIndex))); switch (type) { case 0xF: case 0x10: case 0x11: case 0x12: context.count++; break; } } while (0)

/**
 * Counts gem pickup objects (types 0xF-0x12) remaining in the two active level object lists.
 */
s32 countRemainingGems(u8 *player) {
    GemCountContext context;
    context.count = 0;
    {
        u8 *list = *(u8 **)((u8 *)getObjectListByType(1) + 4);
        s32 objectCount = *(s32 *)(list + 0xC); s32 remainder;
        context.index = 0;
        if (context.count >= objectCount) goto list1_done;
        remainder = objectCount & 3;
        if (objectCount <= 0) goto list1_duff1;
        if (remainder == 0) goto list1_main;
        if (remainder <= 1) goto list1_duff1;
        if (remainder <= 2) goto list1_duff2;
        COUNT_IF_GEM(context.index);
        context.index++;
list1_duff2:
        COUNT_IF_GEM(context.index);
        context.index++;
list1_duff1:
        COUNT_IF_GEM(context.index);
        context.index++;
        if (context.index >= objectCount) goto list1_done;
list1_main:
        do {
            COUNT_IF_GEM(context.index); COUNT_IF_GEM(context.index + 1); COUNT_IF_GEM(context.index + 2); COUNT_IF_GEM(context.index + 3);
            context.index += 4;
        } while (context.index < objectCount);
list1_done:
    }
    {
        u8 *list = *(u8 **)((u8 *)getObjectListByType(1) + 8);
        s32 objectCount = *(s32 *)(list + 0xC); s32 remainder;
        context.index = 0;
        if (context.index >= objectCount) goto list2_done;
        remainder = objectCount & 3;
        if (objectCount <= 0) goto list2_duff1;
        if (remainder == 0) goto list2_main;
        if (remainder <= 1) goto list2_duff1;
        if (remainder <= 2) goto list2_duff2;
        COUNT_IF_GEM(context.index);
        context.index++;
list2_duff2:
        COUNT_IF_GEM(context.index);
        context.index++;
list2_duff1:
        COUNT_IF_GEM(context.index);
        context.index++;
        if (context.index >= objectCount) goto list2_done;
list2_main:
        do {
            COUNT_IF_GEM(context.index); COUNT_IF_GEM(context.index + 1); COUNT_IF_GEM(context.index + 2); COUNT_IF_GEM(context.index + 3);
            context.index += 4;
        } while (context.index < objectCount);
list2_done:
    }
    return context.count;
}
