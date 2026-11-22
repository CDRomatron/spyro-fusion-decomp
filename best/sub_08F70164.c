void sub_08F6C05C(s32, s32);
extern s32 D_0200E69C[];
extern s32 D_0200E6FC[];

u32 sub_08F70164(u8 *o, s32 *a1, s32 a2, s32 a3)
{
    vs32 sp0, sp4, sp8, spC, sp10, sp14, sp18, sp1C;
    u32 i;
    s32 j, r5, r4, v, t0, t1, t2;
    u8 *base;
    u8 *p8;
    u8 *p0;
    s32 *ent;
    s32 *info;
    s32 f29, f28;

    sp0 = (s32)a1;
    sp4 = a2;
    sp8 = a3;
    spC = 0;
    base = *(u8 **)(o + 8);
    p8 = *(u8 **)(base + 4);
    p0 = *(u8 **)base;
    t0 = *(s32 *)(o + 0xC) * 2;
    t1 = *(u16 *)(p8 + t0);
    t2 = t1 * 3 * 8;
    sp10 = *(s32 *)(p0 + 4) + t2;
    i = 0;
    if (spC < (u32)*(u8 *)(sp10 + 0x10)) {
        do {
            t0 = i * 8;
            ent = (s32 *)(*(s32 *)sp10 + t0);
            j = *(u8 *)(ent + 4);
            t1 = j * 8;
            info = &D_0200E69C[t1 / 4];
            sp18 = info[1];
            sp14 = j * 4;
            sp1C = i + 1;
            f29 = *(u8 *)(o + 0x29);
            if (f29 != 0)
                r5 = a1[1] - *(s16 *)(ent + 2) - sp18;
            else
                r5 = a1[1] + *(s16 *)(ent + 2);
            if (r5 + sp18 > 0 && r5 <= 0x9F) {
                f28 = *(u8 *)(o + 0x28);
                if (f28 != 0)
                    r4 = a1[0] - *(s16 *)(ent + 0) - info[0];
                else
                    r4 = a1[0] + *(s16 *)(ent + 0);
                if (r4 + info[0] > 0 && r4 <= 0xEF) {
                    t2 = *(s32 *)(o + 0x30) | (r5 & 0xFF) | ((j << 0xC) & 0xC000) | ((r4 << 0x10) & 0x01FF0000) | (j << 0x1E);
                    t1 = *(u16 *)(o + 0x34) | ((sp8 << 0xC) & 0xF000) | (sp4 + spC);
                    sub_08F6C05C(t2, t1);
                }
            }
            spC += *(s32 *)((u8 *)D_0200E6FC + sp14);
            i = sp1C;
        } while (i < (u32)*(u8 *)(sp10 + 0x10));
    }
    return spC;
}
