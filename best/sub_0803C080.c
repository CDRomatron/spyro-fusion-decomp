typedef struct { u32 pad; u32 key; } HeapNode;
void sub_0803C080(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_r12, var_r2, var_r2_2, var_r3, var_r3_2, var_r4, var_r5;
    u32 temp_r0_2, temp_r0_3;
    HeapNode **temp_r0;
    HeapNode *temp_r4;

    var_r4 = arg1;
    temp_r12 = var_r4;
    var_r2 = (var_r4 * 2) + 2;
    if (var_r2 < arg2) {
        do {
            temp_r0 = (HeapNode **)(arg0 + var_r2 * 4);
            var_r3 = 0;
            if ((*temp_r0)->key < (*(temp_r0 - 1))->key) {
                var_r3 = 1;
            }
            if (var_r3 != 0) {
                var_r2 -= 1;
            }
            *((HeapNode **)(arg0 + var_r4 * 4)) = *((HeapNode **)(arg0 + var_r2 * 4));
            var_r4 = var_r2;
            var_r2 = (var_r4 + 1) * 2;
        } while (var_r2 < arg2);
    }
    if (var_r2 == arg2) {
        *((HeapNode **)(arg0 + var_r4 * 4)) = *((HeapNode **)(arg0 + var_r2 * 4 - 4));
        var_r4 = var_r2 - 1;
    }
    var_r3_2 = var_r4;
    temp_r0_2 = var_r3_2 - 1;
    var_r5 = (s32)(temp_r0_2 + (s32)((s32)temp_r0_2 >> 0x1F)) >> 1;
loop_10:
    if (var_r3_2 > temp_r12) {
        temp_r4 = *((HeapNode **)(arg0 + var_r5 * 4));
        var_r2_2 = 0;
        if (temp_r4->key < ((HeapNode *)arg3)->key) {
            var_r2_2 = 1;
        }
        if (var_r2_2 != 0) {
            *((HeapNode **)(arg0 + var_r3_2 * 4)) = temp_r4;
            var_r3_2 = var_r5;
            temp_r0_3 = var_r3_2 - 1;
            var_r5 = (s32)(temp_r0_3 + (s32)((s32)temp_r0_3 >> 0x1F)) >> 1;
            goto loop_10;
        }
    }
    *((HeapNode **)(arg0 + var_r3_2 * 4)) = arg3;
}
