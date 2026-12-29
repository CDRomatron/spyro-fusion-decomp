void sub_0800027C(void *, s32, s32);
void sub_0801B634(void *);
void sub_0801B590(void *, s32);

static inline void DestroyChildAtOffset(u8 *obj, s32 offset)
{
    u8 *child;
    u8 *vtable;
    child = *(u8 **)(obj + offset);
    if (child != 0) {
        vtable = *(u8 **)child;
        sub_0800027C(child + *(s16 *)(vtable + 8), 3, *(s32 *)(vtable + 0xC));
    }
}

/**
 * Destroys a compound screen object: installs its vtable, destroys owned child objects
 * at fixed offsets (flags 3 = destroy+free), then runs shared screen cleanup and base destructor.
 */
void destroyCompoundScreenObject(u8 *obj, s32 flags)
{
    *(s32 *)obj = 0x02002C58;
    DestroyChildAtOffset(obj, 0x18);
    DestroyChildAtOffset(obj, 0x1C);
    DestroyChildAtOffset(obj, 0x28);
    DestroyChildAtOffset(obj, 0x2C);
    DestroyChildAtOffset(obj, 0x38);
    DestroyChildAtOffset(obj, 0x30);
    DestroyChildAtOffset(obj, 0x34);
    DestroyChildAtOffset(obj, 0x40);
    DestroyChildAtOffset(obj, 0x24);
    DestroyChildAtOffset(obj, 0x20);
    sub_0801B634(obj);
    sub_0801B590(obj, flags);
}
