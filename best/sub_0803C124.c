typedef struct { u32 pad; u32 key; } HNode;
void sub_0803C080(void **, s32, s32, void *, s32);
void sub_0803C124(void **arg0, u32 arg1, u32 arg2) {
    s32 temp_r1, temp_r1_2, temp_r2, var_r2, var_r2_2, var_r2_3, var_r4, var_r6;
    u32 temp_r0, var_r4_2, var_r4_3, var_r5_2;
    void **var_r5;
    HNode *temp_r3, *temp_r4, *temp_r5, *temp_r5_2;

    temp_r2 = (s32)(arg1 - (u32)arg0) >> 2;
    if (temp_r2 > 1) {
        temp_r0 = temp_r2 - 2;
        var_r4 = (s32)(temp_r0 + (temp_r0 >> 0x1F)) >> 1;
        var_r5 = (void **)((u32)arg0 + var_r4 * 4);
loop_2:
        sub_0803C080(arg0, var_r4, temp_r2, *var_r5, 0);
        if (var_r4 != 0) {
            var_r5 -= 1;
            var_r4 -= 1;
            goto loop_2;
        }
    }
    var_r4_2 = arg1;
    if (arg1 < arg2) {
        temp_r1 = arg1 - (u32)arg0;
        temp_r1_2 = (arg2 - arg1) & 7;
        if (((s32)arg1 >= (s32)arg2) || ((temp_r1_2 != 0) && (temp_r1_2 < 5))) {
            temp_r4 = (HNode *)*arg0;
            var_r2 = 0;
            if (temp_r4->key < ((HNode *)*(void **)arg1)->key) var_r2 = 1;
            if (var_r2 != 0) {
                *(void **)arg1 = *arg0;
                sub_0803C080(arg0, 0, temp_r1 >> 2, NULL, 0);
            }
            var_r4_2 = arg1 + 4;
            if (var_r4_2 >= arg2) goto done2;
        } else {
            goto loop13;
        }
        for (;;) {
loop13:
            temp_r5 = (HNode *)*arg0;
            var_r2_2 = 0;
            if (temp_r5->key < ((HNode **)var_r4_2)[0]->key) var_r2_2 = 1;
            if (var_r2_2 != 0) {
                ((HNode **)var_r4_2)[0] = temp_r5;
                sub_0803C080(arg0, 0, temp_r1 >> 2, NULL, 0);
            }
            temp_r5_2 = (HNode *)*arg0;
            var_r2_3 = 0;
            if (temp_r5_2->key < ((HNode **)var_r4_2)[1]->key) var_r2_3 = 1;
            if (var_r2_3 != 0) {
                ((HNode **)var_r4_2)[1] = temp_r5_2;
                sub_0803C080(arg0, 0, temp_r1 >> 2, NULL, 0);
            }
            var_r4_2 += 8;
            if (var_r4_2 >= arg2) break;
        }
    }
done2:
    var_r5_2 = arg1;
    if ((s32)((s32)(var_r5_2 - (u32)arg0) >> 2) > 1) {
        temp_r1_2 = arg1 - (u32)arg0;
        var_r6 = temp_r1_2;
        var_r4_3 = var_r5_2;
        do {
            var_r6 -= 4;
            var_r4_3 -= 4;
            var_r5_2 -= 4;
            temp_r3 = (HNode *)*(void **)var_r4_3;
            *(void **)var_r4_3 = *arg0;
            sub_0803C080(arg0, 0, var_r6 >> 2, temp_r3, 0);
        } while ((s32)((s32)(var_r5_2 - (u32)arg0) >> 2) > 1);
    }
}
