/* identical to sub_0801E4D8 (matched), with its names changed by decompdecomp */
u32 sub_08000278(void *, s32);
extern void applyObjectStateById(u8 *, s32, u8);
s32 sub_0802C3CC(void *);
s32 sub_0802C3B4(void);
typedef struct { u8 *ptr; } Obj;
static inline u32 Call(Obj *a) {
    u8 *p = a->ptr + 0xC8;
    return sub_08000278((u8*)a + *(s16*)p, *(s32*)(p+4));
}
void sub_0802C4B4(Obj *arg0) {
    if (((u8)sub_0802C3B4() != 0 && ((Call(arg0) >> 4) & 1) == 0)
        || ((u8)sub_0802C3CC(arg0) != 0 && ((Call(arg0) >> 5) & 1) == 0))
        applyObjectStateById(arg0, 1, 0);
}
