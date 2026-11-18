extern s32 D_030006EC;
s32 sub_08F77128();
void sub_08F776A8(s32, u32);

void sub_08F73D9C(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 *p;
    s32 flag = (*(s32 *)arg0 == 1);
    s32 v, idx;
    u8 *q;
    s32 off;
    if (flag != 0) {
        v = *(s32 *)arg1;
        if (v != 0) {
            p = &D_030006EC;
            idx = sub_08F77128(v, *p, *(s32 *)(arg1 + 4), -1);
            if (idx == -1) {
                *p ^= 1;
                idx = sub_08F77128(v, *p, *(s32 *)(arg1 + 4), idx);
                if (idx == -1) return;
            }
            off = *p * 4;
            q = arg0 + 0x24 + off;
            *(s32 *)q = v;
            sub_08F776A8(idx, (u32)(arg2 * (*(s32 *)(arg1 + 8) * *(s32 *)(arg0 + 0x1C))) >> 16);
            *p ^= 1;
        }
    }
}
