void sub_08F98198(void *);
extern void *D_0300065C[2];
extern void *D_03000644;
extern void *D_03002E58[4];
extern void *D_03002E68;

void sub_08F97D48(s32 n) {
    s32 i;
    if (D_0300065C[0]) sub_08F98198(D_0300065C[0]);
    D_0300065C[0] = 0;
    if (D_03000644) sub_08F98198(D_03000644);
    D_03000644 = 0;
    if (D_0300065C[1]) sub_08F98198(D_0300065C[1]);
    D_0300065C[1] = 0;
    i = 0;
    if (i < n) {
loop:
        if (D_03002E58[i]) sub_08F98198(D_03002E58[i]);
        D_03002E58[i] = 0;
        i++;
        if (i < n) goto loop;
    }
    if (D_03002E68) sub_08F98198(D_03002E68);
    D_03002E68 = 0;
}
