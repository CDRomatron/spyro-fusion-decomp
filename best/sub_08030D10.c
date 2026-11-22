extern s32 sub_08014BE8(s32, s32, s32, s32);
extern s32 sub_08014E0C(s32);
extern s32 sub_08014F20(void);
extern s32 sub_08019804(u8 *);
extern s32 sub_08019A28(s32, u8 *, s32 *);
extern void sub_0801B2F4(s32, s32);
extern s32 sub_08036DBC(s32);
extern s32 D_0805F324[];
extern u8 D_0805F32C[];

void sub_08030D10(u8 *o) {
    s32 sp[2];
    s32 idx, i, j, p, r, t;
    s32 *dp;

    dp = D_0805F324;
    t = dp[1];
    sp[0] = dp[0];
    sp[1] = t;
    idx = 0;
    i = 0;
    if (sub_08014BE8(sub_08014F20(), i, 0, 0) > 1) {
        if (sub_08014E0C(sub_08014F20()) != i) {
            p = sub_08019804(o);
            r = sub_08019A28(sub_08036DBC(0x134), D_0805F32C, sp);
            sub_0801B2F4(p, r);
            sp[1] += 0x12;
            *(s32 *)(o + 0x38) = i;
            idx = 1;
        }
    }
    for (i = 1; i <= 4; i += 2) {
        if (sub_08014BE8(sub_08014F20(), i, 0, 0) > 1) {
            if (sub_08014E0C(sub_08014F20()) != i) {
                p = sub_08019804(o);
                r = sub_08019A28(sub_08036DBC(0x134), D_0805F32C + i * 8, sp);
                sub_0801B2F4(p, r);
                sp[1] += 0x12;
                *(s32 *)(o + 0x38 + idx * 4) = i;
                idx++;
            }
        }
        j = i + 1;
        if (sub_08014BE8(sub_08014F20(), j, 0, 0) > 1) {
            if (sub_08014E0C(sub_08014F20()) != j) {
                p = sub_08019804(o);
                r = sub_08019A28(sub_08036DBC(0x134), D_0805F32C + j * 8, sp);
                sub_0801B2F4(p, r);
                sp[1] += 0x12;
                *(s32 *)(o + 0x38 + idx * 4) = j;
                idx++;
            }
        }
    }
}
