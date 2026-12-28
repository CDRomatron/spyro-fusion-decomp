void sub_08F96390(void *, s32);

typedef struct {
    u8 pad[0x35];
    u8 f0 : 2;
    u8 f2 : 2;
    u8 f4 : 1;
    u8 f5 : 1;
    u8 f6 : 2;
} BfObj;

void sub_08F920F4(BfObj *o, s32 v) {
    sub_08F96390(o, v);
    o->f2 = v;
}

void sub_08F9661C(u8 *o, u8 v) {
    o[0x24] = v;
}

u8 *sub_08F96624(u8 *o) {
    return o + 4;
}

void sub_08F78CD8(u32, u32);
u32 sub_08F78C90(u32 arg0, u32 arg1) {
    u32 var_r2, var_r6, temp_r4, temp_r1, temp_r1_2, var_r0;
    var_r2 = arg0;
    var_r6 = arg1;
    temp_r4 = var_r2;
    if (!(3 & temp_r4)) {
        temp_r1 = *(u32 *)temp_r4;
        var_r0 = (temp_r1 + 0xFEFEFEFF) & ~temp_r1;
        while (!(var_r0 & 0x80808080)) {
            var_r2 += 4;
            temp_r1_2 = *(u32 *)var_r2;
            var_r0 = (temp_r1_2 + 0xFEFEFEFF) & ~temp_r1_2;
        }
    }
    while (*(u8 *)var_r2 != 0) var_r2 += 1;
    sub_08F78CD8(var_r2, var_r6);
    return temp_r4;
}
