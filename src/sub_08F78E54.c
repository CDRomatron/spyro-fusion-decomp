void sub_08F76140(void *);
extern u8 D_03000EAC[];
void sub_08F78E54(u8 *o, s32 f) {
    *(void **)(o + 0x2C) = D_03000EAC;
    if (f & 1)
        sub_08F76140(o);
}
void sub_08F70E14(void);
void sub_08F78E88(void) { sub_08F70E14(); }
void sub_08F78F48(void);
void sub_08F78E90(void) { sub_08F78F48(); }
void sub_08F6E198(void);
void sub_08F78E98(void) { sub_08F6E198(); }
