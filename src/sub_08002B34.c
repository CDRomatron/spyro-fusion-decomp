extern void sub_0800027C(void *, s32, s32);

static inline void CallSlot(u8 *o, s32 off)
{
    u8 *p = *(u8 **)(o + off);
    if (p != NULL) {
        u8 *q = *(u8 **)p;
        sub_0800027C(p + *(s16 *)(q + 8), 3, *(s32 *)(q + 0xC));
    }
}

void sub_08002B34(u8 *o)
{
    CallSlot(o, 0x1FC);
    CallSlot(o, 0x200);
    CallSlot(o, 0x204);
    CallSlot(o, 0x208);
    CallSlot(o, 0x20C);
}
