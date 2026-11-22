u8 *sub_0801E6C8(void);
void *sub_08014F20(void);
u8 sub_08014B8C(void *);
u8 sub_08014BA0(void *);
void sub_0801FCF4(void *);

void sub_08020024(u8 *o) {
    if (sub_0801E6C8()[8] & 1) {
        if (sub_08014B8C(sub_08014F20())) {
            (*(s32 *)(o + 0x268))++;
            sub_0801FCF4(o);
        } else {
            s32 *p = (s32 *)(o + 0x268);
            if (*p == 0 && sub_08014BA0(sub_08014F20())) {
                (*p)++;
                sub_0801FCF4(o);
            }
        }
    }
}
