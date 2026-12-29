extern s32 getObjectListByType(s32);
extern void *getObjectListItem(void *, s32);
typedef struct { u32 pad; u32 type; } Info;
static inline u32 GetType(void *p) {
    return ((Info *)((u8 *)p + 0x1A0))->type;
}
#define CHK(l, x) (GetType(getObjectListItem((l), (x))) == 0xE)

/**
 * Counts objects of type 0xE across two object lists from getObjectListByType(1).
 * The unrolled loops/gotos are required for the original byte match.
 */
s32 countTypeEObjectInstances(void *unused) {
    s32 count = 0;
    {
        u8 *list = *(u8 **)((u8 *)getObjectListByType(1) + 4);
        s32 n = *(s32 *)(list + 0xC);
        s32 i = 0;
        s32 rem;
        if (i >= n) goto p1_done;
        rem = n & 3;
        if (n <= 0) goto p1_res0;
        if (rem == 0) goto p1_main;
        if (rem <= 1) goto p1_res0;
        if (rem <= 2) goto p1_res2;
        if (CHK(list, i)) count++;
        i = 1;
p1_res2:
        if (CHK(list, i)) count++;
        i++;
p1_res0:
        if (CHK(list, i)) count++;
        i++;
        if (i >= n) goto p1_done;
p1_main:
        do {
            if (CHK(list, i)) count++;
            if (CHK(list, i + 1)) count++;
            if (CHK(list, i + 2)) count++;
            if (CHK(list, i + 3)) count++;
            i += 4;
        } while (i < n);
p1_done:
    }
    {
        u8 *list = *(u8 **)((u8 *)getObjectListByType(1) + 8);
        s32 n = *(s32 *)(list + 0xC);
        s32 i = 0;
        s32 rem;
        if (i >= n) goto p2_done;
        rem = n & 3;
        if (n <= 0) goto p2_res0;
        if (rem == 0) goto p2_main;
        if (rem <= 1) goto p2_res0;
        if (rem <= 2) goto p2_res2;
        if (CHK(list, i)) count++;
        i = 1;
p2_res2:
        if (CHK(list, i)) count++;
        i++;
p2_res0:
        if (CHK(list, i)) count++;
        i++;
        if (i >= n) goto p2_done;
p2_main:
        do {
            if (CHK(list, i)) count++;
            if (CHK(list, i + 1)) count++;
            if (CHK(list, i + 2)) count++;
            if (CHK(list, i + 3)) count++;
            i += 4;
        } while (i < n);
p2_done:
    }
    return count;
}
