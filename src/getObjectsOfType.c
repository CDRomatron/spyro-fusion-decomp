/**
 * Returns the object-pointer array for the registered object list of the given type from the global
 * display/object table.
 */
s32 getObjectsOfType(u32 type) {
    u8 *list = NULL;
    switch (type) {
    case 2: list = *(u8**)(*(u8**)0x020069F4 + 0xC); break;
    case 1: list = *(u8**)(*(u8**)0x020069F4 + 8); break;
    case 0: list = *(u8**)(*(u8**)0x020069F4 + 4); break;
    case 3: list = *(u8**)(*(u8**)0x020069F4 + 0x10); break;
    case 5: list = *(u8**)(*(u8**)0x020069F4 + 0x14); break;
    case 4: list = *(u8**)(*(u8**)0x020069F4 + 0x18); break;
    case 7: list = *(u8**)(*(u8**)0x020069F4 + 0x20); break;
    case 8: list = *(u8**)(*(u8**)0x020069F4 + 0x24); break;
    case 6: list = *(u8**)(*(u8**)0x020069F4 + 0x1C); break;
    case 9: list = *(u8**)(*(u8**)0x020069F4 + 0x28); break;
    case 10: list = *(u8**)(*(u8**)0x020069F4 + 0x2C); break;
    case 11: list = *(u8**)(*(u8**)0x020069F4 + 0x30); break;
    case 12:
    case 13:
        break;
    }
    return *(s32*)(list + 4);
}
