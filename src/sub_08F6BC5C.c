extern void sub_08F6CDD8(void);
extern void sub_08F6BDB8(void);
extern void sub_08F76150(void);
extern void sub_08F76140(void *);
typedef struct { void *p0, *p1, *p2, *p3; } Ptrs;
extern Ptrs D_030011A8;
extern s32 D_03001180, D_03001184, D_03001188, D_0300118C;
void sub_08F6BC5C(void) {
    void *p;
    Ptrs *arr;
    s32 zero;
    sub_08F6CDD8();
    sub_08F6BDB8();
    arr = &D_030011A8;
    p = arr->p0;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08F76150();
        sub_08F76140(p);
    }
    p = arr->p1;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08F76150();
        sub_08F76140(p);
    }
    p = arr->p2;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08F76150();
        sub_08F76140(p);
    }
    p = arr->p3;
    if (p != NULL) {
        if (*(s32 *)p != 0) sub_08F76150();
        sub_08F76140(p);
    }
    zero = 0;
    D_03001180 = zero;
    D_03001184 = zero;
    D_03001188 = zero;
    D_0300118C = zero;
}
