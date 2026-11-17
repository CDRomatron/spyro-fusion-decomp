/* identical to sub_0801E380 (matched), with its names changed by decompdecomp */
u32 sub_08000278(void *, s32);
void sub_0800027C(void *, s32, s32);
void *sub_0801E6C8(void);
s32 sub_0801E2D0(void **);
s32 sub_0801E31C(void **);
s32 sub_0801E334(void);
void sub_0801D860(void **);
void sub_0801D400(void **, s32, s32);
void sub_0802FC68(void *);
void sub_080304D0(void *, s32);

void sub_0801E3BC(void **arg0) {
    u8 *temp_r1;
    u8 *p;
    if ((((((u8 *)sub_0801E6C8())[8]) >> 1) & 1) && ((u8)sub_0801E2D0(arg0) != 0)) {
        temp_r1 = *arg0;
        p = temp_r1 + 0x160;
        sub_08000278((u8 *)arg0 + *(s16 *)p, *(s32 *)(p + 4));
    }
    sub_0801D860(arg0);
}

void sub_0801E494(u8 *arg0) {
    u8 *temp_r1;
    u8 *temp_r2;
    temp_r2 = *(u8 **)(arg0 + 0x258);
    if (temp_r2[0x10] != 0) {
        temp_r1 = *(u8 **)temp_r2;
        sub_08000278(temp_r2 + *(s16 *)(temp_r1 + 0x18), *(s32 *)(temp_r1 + 0x1C));
    }
    temp_r2 = *(u8 **)(arg0 + 0x25C);
    if (temp_r2 != NULL) {
        temp_r1 = *(u8 **)temp_r2;
        sub_08000278(temp_r2 + *(s16 *)(temp_r1 + 0x18), *(s32 *)(temp_r1 + 0x1C));
    }
    sub_0802FC68(arg0);
}

void sub_0801E4D8(void **arg0) {
    u8 *temp_r1;
    u8 *p;
    if (((u8)sub_0801E334() != 0 && (temp_r1 = *arg0, p = temp_r1 + 0xC8, ((((u32)sub_08000278((u8 *)arg0 + *(s16 *)p, *(s32 *)(p + 4))) >> 4) & 1) == 0))
        || ((u8)sub_0801E31C(arg0) != 0 && (temp_r1 = *arg0, p = temp_r1 + 0xC8, ((((u32)sub_08000278((u8 *)arg0 + *(s16 *)p, *(s32 *)(p + 4))) >> 5) & 1) == 0))) {
        sub_0801D400(arg0, 1, 0);
    }
}

void sub_0801E5B0(void **arg0, s32 arg1) {
    u8 *temp_r2;
    u8 *temp_r1;
    u8 *p;
    *(u32 *)arg0 = 0x02003BB0;
    temp_r2 = *(u8 **)((u8 *)arg0 + 0x258);
    if (temp_r2 != NULL) {
        temp_r1 = *(u8 **)temp_r2;
        p = temp_r1 + 8;
        sub_0800027C(temp_r2 + *(s16 *)p, 3, *(s32 *)(temp_r1 + 0xC));
    }
    temp_r2 = *(u8 **)((u8 *)arg0 + 0x25C);
    if (temp_r2 != NULL) {
        temp_r1 = *(u8 **)temp_r2;
        p = temp_r1 + 8;
        sub_0800027C(temp_r2 + *(s16 *)p, 3, *(s32 *)(temp_r1 + 0xC));
    }
    sub_080304D0(arg0, arg1);
}
