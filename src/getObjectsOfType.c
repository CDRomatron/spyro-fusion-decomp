s32 getObjectsOfType(u32 id) {
    u8 *r = NULL;
    switch (id) {
    case 2: r = *(u8**)(*(u8**)0x020069F4 + 0xC); break;
    case 1: r = *(u8**)(*(u8**)0x020069F4 + 8); break;
    case 0: r = *(u8**)(*(u8**)0x020069F4 + 4); break;
    case 3: r = *(u8**)(*(u8**)0x020069F4 + 0x10); break;
    case 5: r = *(u8**)(*(u8**)0x020069F4 + 0x14); break;
    case 4: r = *(u8**)(*(u8**)0x020069F4 + 0x18); break;
    case 7: r = *(u8**)(*(u8**)0x020069F4 + 0x20); break;
    case 8: r = *(u8**)(*(u8**)0x020069F4 + 0x24); break;
    case 6: r = *(u8**)(*(u8**)0x020069F4 + 0x1C); break;
    case 9: r = *(u8**)(*(u8**)0x020069F4 + 0x28); break;
    case 10: r = *(u8**)(*(u8**)0x020069F4 + 0x2C); break;
    case 11: r = *(u8**)(*(u8**)0x020069F4 + 0x30); break;
    case 12:
    case 13:
        break;
    }
    return *(s32*)(r + 4);
}
