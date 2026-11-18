/* identical to sub_080008B8 (matched), with its names changed by decompdecomp */
extern u8 D_02000FA0[];
void sub_080098D0(void *);
void **sub_08035AEC(void **o) {
    sub_080098D0(o);
    *o = D_02000FA0;
    return o;
}

struct Bf { u8 pad[2]; u8 a:5; u8 a2:3; u8 b:5; u8 b2:3; };
struct S6888 { s32 x0; s32 arr[33]; s32 x88; u8 x8C; };
extern struct S6888 *D_02006888;
struct Bf *sub_08031410(void);
void sub_08031418(void);
void sub_080368CC(void (*)(void));
void sub_08036890(void (*)(void));
void sub_080368EC(void);

void sub_08000AD0(void) {
    s32 v = D_02006888->arr[(D_02006888->x88 >> 3) & 0x1F];
    sub_08031410()->a = v + 6;
    sub_08031410()->b = 0x10;
    sub_08031418();
}

void sub_08000B28(void) {
    if (D_02006888 != NULL && D_02006888->x8C != 0)
        sub_080368CC(sub_08000AD0);
}

void sub_08000B4C(void) {
    if (D_02006888 != NULL && D_02006888->x8C != 0) {
        sub_08036890(sub_08000AD0);
        sub_080368EC();
    }
}
