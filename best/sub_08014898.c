extern u8 D_080DBBAC[];

s32 sub_08014898(s32 arg1, s32 arg2)
{
    s32 off;
    s32 key;
    u8 *base;

    key = arg2;
    base = D_080DBBAC + arg1 * 0x3C;
    if (*(s32 *)base != -1) {
        off = 0;
        for (;;) {
            if (*(s32 *)(base + off + 4) == key || *(s32 *)(base + off + 8) == key) {
                key = *(s32 *)(base + off);
                break;
            }
            off += 0xC;
            if (*(s32 *)(base + off) == -1) {
                break;
            }
        }
    }
    return key;
}
