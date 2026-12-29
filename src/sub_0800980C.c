void drawLevelObject(void *);
void sub_08000278(void *, s32);

void sub_0800980C(u8 *arg0) {
    s32 i;
    if (arg0[0x284] != 0) drawLevelObject(arg0);
    i = 0;
    while (1) {
        u8 *obj;
        if (i >= *(s32 *)(*(u8 **)(arg0 + 0x280) + 8)) break;
        {
            s32 off = i * 4;
            u8 *base = arg0 + 0x1DC;
            obj = *(u8 **)(base + off);
        }
        if (obj[0x10] != 0) {
            u8 *ent = *(u8 **)obj;
            sub_08000278(obj + *(s16 *)(ent + 0x18), *(s32 *)(ent + 0x1C));
        }
        i++;
    }
}
