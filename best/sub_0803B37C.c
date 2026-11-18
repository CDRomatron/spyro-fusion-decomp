void sub_0803B3A4(void);
void sub_0803B37C(void);

void sub_0803B3F0(void) {
    if (*(s32 *)0x0200AEB8 == 0) {
        *(s32 *)0x0200AEB8 = 1;
        sub_0803B3A4();
    }
}

void sub_08000274(s32);
void sub_08036DFC(void *);
void sub_0803B3A4(void) {
    s32 *var_r2;
    s32 *var_r4;
    s32 var_r1;
    s32 var_r5;

    var_r1 = *(s32 *)0x0803C730;
    if (var_r1 == -1) {
        var_r1 = 0;
        if (*(s32 *)(0x0803C730 + 4) != 0) {
            var_r2 = (s32 *)(0x0803C730 + 4);
            do {
                var_r2 += 1;
                var_r1 += 1;
            } while (*var_r2 != 0);
        }
    }
    var_r5 = var_r1;
    if (var_r5 != 0) {
        var_r4 = (s32 *)(0x0803C730 + var_r5 * 4);
        do {
            sub_08000274(*var_r4);
            var_r4 -= 1;
            var_r5 -= 1;
        } while (var_r5 != 0);
    }
    sub_08036DFC(&sub_0803B37C);
}

void sub_0803B37C(void) {
    s32 **temp_r4;
    s32 *temp_r1;

    if (** (s32 **)0x02000F14 != 0) {
        temp_r4 = (s32 **)0x02000F14;
        do {
            temp_r1 = *temp_r4;
            *temp_r4 = temp_r1 + 1;
            sub_08000274(*temp_r1);
        } while (**temp_r4 != 0);
    }
}
