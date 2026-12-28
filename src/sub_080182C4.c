extern void sub_080365AC(void);
extern void sub_08018420(void);
extern void sub_08036DA4(void);
extern void sub_08036DB4(void *);
typedef struct { void *p0, *p1, *p2, *p3; } Ptrs;
extern Ptrs D_02006D00;
extern s32 D_02006CD8, D_02006CDC, D_02006CE0, D_02006CE4;
void sub_080182C4(void) {
    void *p;
    Ptrs *arr;
    s32 zero;
    sub_080365AC();
    sub_08018420();
    arr = &D_02006D00;
    p = arr->p0;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08036DA4();
        sub_08036DB4(p);
    }
    p = arr->p1;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08036DA4();
        sub_08036DB4(p);
    }
    p = arr->p2;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08036DA4();
        sub_08036DB4(p);
    }
    p = arr->p3;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08036DA4();
        sub_08036DB4(p);
    }
    zero = 0;
    D_02006CD8 = zero;
    D_02006CDC = zero;
    D_02006CE0 = zero;
    D_02006CE4 = zero;
}
