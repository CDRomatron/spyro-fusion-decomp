extern void sub_08F8EC04(void);
extern void sub_08F8DBE4(void);
extern void sub_08F98198(void);
extern void sub_08F98188(void *);
typedef struct { void *p0, *p1, *p2, *p3; } Ptrs;
extern Ptrs D_03000ED0;
extern s32 D_03000EA8, D_03000EAC, D_03000EB0, D_03000EB4;
void sub_08F8DA88(void) {
    void *p;
    Ptrs *arr;
    s32 zero;
    sub_08F8EC04();
    sub_08F8DBE4();
    arr = &D_03000ED0;
    p = arr->p0;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08F98198();
        sub_08F98188(p);
    }
    p = arr->p1;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08F98198();
        sub_08F98188(p);
    }
    p = arr->p2;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08F98198();
        sub_08F98188(p);
    }
    p = arr->p3;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08F98198();
        sub_08F98188(p);
    }
    zero = 0;
    D_03000EA8 = zero;
    D_03000EAC = zero;
    D_03000EB0 = zero;
    D_03000EB4 = zero;
}
