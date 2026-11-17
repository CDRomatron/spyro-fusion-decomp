void sub_080091C0(s32 *arg0, s32 *arg1) {
    s32 t = arg1[1];
    s32 u = arg1[0];
    arg0[2] = u;
    arg0[3] = t;
}

void sub_080091D8(s32 *arg0) {
    s32 m = arg0[1];
    s32 v;

    if (m == 1) {
        v = arg0[4] + 1;
        arg0[4] = v;
    } else if (m == 2) {
        v = arg0[4];
        if (v > 0) {
            v = v - 1;
            arg0[4] = v;
        }
    }
}

void func_08036DB4(s32 *);

void sub_08009268(s32 *arg0, s32 arg1) {
    arg0[0] = 0x02000F70;
    if ((arg1 & 1) != 0) {
        func_08036DB4(arg0);
    }
}

void sub_08009284(s32 *arg0, s32 *arg1, s32 arg2) {
    s32 a;
    s32 b;

    arg0[0] = 0x02002128;
    arg0[1] = 0;
    a = arg1[0];
    b = arg1[1];
    arg0[2] = a;
    arg0[3] = b;
    arg0[4] = arg2;
    ((u8 *)arg0)[0x14] = 0;
}
