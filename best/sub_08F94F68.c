extern u32 D_02010AA0;
extern void _call_via_r2_08F8F288(void *, s32, void *);
void sub_08F93630(void *, s32);

void sub_08F94F68(u8 *arg0) {
    s32 i;
    u8 **ptrs;
    u8 *obj;
    u32 full;
    s32 low;
    u8 *g;

    i = 0;
    goto test;
    loop:
        g = arg0 + 0x64;
        ptrs = *(u8 ***)(arg0 + 0x68);
        obj = ptrs[i];
        full = *(u32 *)(obj + 0x18);
        low = *(u16 *)(obj + 0x18);
        if ((low > 0 && --low == 0) ||
            (*(u32 *)(obj + 0x24) == (u32)&D_02010AA0 && *(u8 *)(obj + 0x1C) != 0)) {
            sub_08F93630(g, i);
            i--;
            if (obj != NULL) {
                s32 *vt = *(s32 **)obj;
                s16 off = *(s16 *)((u8 *)vt + 8);
                void *dst = obj + off;
                void *fn = *(void **)((u8 *)vt + 0xC);
                _call_via_r2_08F8F288(dst, 3, fn);
            }
        } else {
            low = low | (full & 0xFFFF0000);
            *(u32 *)(obj + 0x18) = low;
        }
        i++;
    test:
        if (i < *(s32 *)(arg0 + 0x70)) goto loop;
}
