extern u32 D_02010AA0;
extern void _call_via_r2_08F8F288(void *, s32, void *);
void mpListRemoveSwap(void *, s32);

typedef struct { u32 f0; u8 **data; u32 f8; s32 count; } List;
typedef struct { u8 pad[0x64]; List list; } Mgr;

void sub_08F94F68(Mgr *arg0) {
    s32 i;
    i = 0;
    if (i >= arg0->list.count) return;
    goto loop;
loop:
    {
        List *g = &arg0->list;
        u8 *obj = g->data[i];
        u32 full = *(u32 *)(obj + 0x18);
        s32 low = *(u16 *)(obj + 0x18);
        if ((low > 0 && --low == 0) ||
            (*(u32 *)(obj + 0x24) == (u32)&D_02010AA0 && *(u8 *)(obj + 0x1C) != 0)) {
            mpListRemoveSwap(g, i);
            i--;
            if (obj != NULL) {
                s32 *vt = *(s32 **)obj;
                s16 off = *(s16 *)((u8 *)vt + 8);
                void *dst = obj + off;
                void *fn = *(void **)((u8 *)vt + 0xC);
                _call_via_r2_08F8F288(dst, 3, fn);
            }
        } else {
            *(u32 *)(obj + 0x18) = low | (full & 0xFFFF0000);
        }
    }
    i++;
test:
    if (i < arg0->list.count) goto loop;
}
