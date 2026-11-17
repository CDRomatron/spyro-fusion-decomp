s32 sub_08036DBC(s32);
s32 sub_080099B4(s32);
void sub_08012028(s32, s32);
s32 sub_08021300(s32, s32, s32, s32, u8, u8, s32);

void sub_08002E2C(u8 *arg0) {
    vs32 spC;
    vs32 sp10;
    vs32 sp14;
    vs32 sp18;
    s32 r5;
    s32 r7;
    s32 a;
    s32 b;
    u8 *obj;
    u8 *tbl;

    if (*(s32 *)(arg0 + 0x2A8) == 4) {
        a = *(s32 *)(arg0 + 0x178);
        b = *(s32 *)(arg0 + 0x17C);
        tbl = *(u8 **)(*(u8 **)(arg0 + 0x280) + 0x10);
        obj = ((u8 **)tbl)[*(s32 *)(arg0 + 0x27C)];
        spC = a - (*(s32 *)(obj + 0x24) << 8);
        sp10 = b - (*(s32 *)(obj + 0x28) << 8);
        sp14 = a - (*(s32 *)(obj + 0x30) << 8);
        sp18 = b - (*(s32 *)(obj + 0x34) << 8);
        r7 = 0;
        r5 = 0;
        if ((u8)sub_080099B4(*(s32 *)(arg0 + 0x1E8)) == 0) {
            r7 = sub_08021300(sub_08036DBC(0x1E4), 0x080DD26C, spC, sp10, 1, 0, 0);
        }
        if ((u8)sub_080099B4(*(s32 *)(arg0 + 0x1EC)) == 0) {
            r5 = sub_08021300(sub_08036DBC(0x1E4), 0x080DD26C, sp14, sp18, 0, 0, 0);
        }
        if (r7 != 0) {
            sub_08012028(r7, 2);
        }
        if (r5 != 0) {
            sub_08012028(r5, 2);
        }
        *(s32 *)(arg0 + 0x2A8) = 0;
    }
}
