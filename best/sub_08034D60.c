extern s32 D_02009FE0, D_02009FE4, D_02009FE8, D_02009FEC;
void sub_08034C04(void);
void sub_08034C88(void);
void sub_080368EC(void);
void sub_08034B80(void);

static inline int Bad(s32 v) { s32 t = v ^ 0x40; return (-t | t) < 0; }

void sub_08034D60(s32 a) {
    D_02009FE8 = 0x40;
    D_02009FEC = a;
    D_02009FE0 = 1;
    if (Bad(D_02009FE4)) {
        do {
            sub_08034C04();
            sub_08034C88();
            sub_080368EC();
            sub_08034B80();
        } while (Bad(D_02009FE4 ^ D_02009FE8));
    }
}
