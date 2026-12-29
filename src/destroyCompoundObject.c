extern void sub_0800027C(void *, s32, s32);
extern void sub_080122C0(void *);
extern void sub_08036DB4();

typedef struct { u8 pad[8]; s16 delta; s16 idx; s32 fn; } VEntry;

static inline void destroyChild(u8 *child) {
    VEntry *vtable = *(VEntry **)child;
    sub_0800027C(child + vtable->delta, 3, vtable->fn);
}

/**
 * Destroys a compound object by releasing its child list owners and
 * virtual-destructing each owned child object, then optionally freeing itself.
 */
void destroyCompoundObject(u8 *obj, s32 flags) {
    u8 *child;

    child = *(u8 **)(obj + 0);
    if (child) destroyChild(child);
    sub_080122C0(*(u8 **)(obj + 8));
    if (*(u8 **)(obj + 8)) destroyChild(*(u8 **)(obj + 8));
    sub_080122C0(*(u8 **)(obj + 0xC));
    if (*(u8 **)(obj + 0xC)) destroyChild(*(u8 **)(obj + 0xC));
    sub_080122C0(*(u8 **)(obj + 0x10));
    if (*(u8 **)(obj + 0x10)) destroyChild(*(u8 **)(obj + 0x10));
    sub_080122C0(*(u8 **)(obj + 0x14));
    if (*(u8 **)(obj + 0x14)) destroyChild(*(u8 **)(obj + 0x14));
    sub_080122C0(*(u8 **)(obj + 0x18));
    if (*(u8 **)(obj + 0x18)) destroyChild(*(u8 **)(obj + 0x18));
    sub_080122C0(*(u8 **)(obj + 0x1C));
    if (*(u8 **)(obj + 0x1C)) destroyChild(*(u8 **)(obj + 0x1C));
    sub_080122C0(*(u8 **)(obj + 0x20));
    if (*(u8 **)(obj + 0x20)) destroyChild(*(u8 **)(obj + 0x20));
    sub_080122C0(*(u8 **)(obj + 0x24));
    if (*(u8 **)(obj + 0x24)) destroyChild(*(u8 **)(obj + 0x24));
    sub_080122C0(*(u8 **)(obj + 0x28));
    if (*(u8 **)(obj + 0x28)) destroyChild(*(u8 **)(obj + 0x28));
    sub_080122C0(*(u8 **)(obj + 0x2C));
    if (*(u8 **)(obj + 0x2C)) destroyChild(*(u8 **)(obj + 0x2C));
    sub_080122C0(*(u8 **)(obj + 4));
    if (*(u8 **)(obj + 4)) destroyChild(*(u8 **)(obj + 4));
    sub_080122C0(*(u8 **)(obj + 0x30));
    if (*(u8 **)(obj + 0x30)) destroyChild(*(u8 **)(obj + 0x30));
    if (flags & 1) sub_08036DB4(obj);
}
