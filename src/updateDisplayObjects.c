void sub_08000278(void *, s32);

static inline void UpdateObject(u8 *obj)
{
    u8 *vtable = *(u8 **)obj;
    sub_08000278(obj + *(s16 *)(vtable + 0x10), *(s32 *)(vtable + 0x14));
}

/**
 * Calls the update method on the registered display objects in their fixed update order.
 */
void updateDisplayObjects(void)
{
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x18));
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x14));
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x10));
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x0C));
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x04));
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x08));
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x20));
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x24));
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x1C));
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x28));
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x2C));
    UpdateObject(*(u8 **)(*(u8 **)0x020069F4 + 0x30));
}
