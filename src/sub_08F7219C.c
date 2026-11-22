extern void sub_08F72190(void *arg0, s32 arg1, s32 arg2);

struct Pair721 { s32 a, b; };
void sub_08F7219C(void *arg0, struct Pair721 *arg1) {
    sub_08F72190(arg0, arg1->a, arg1->b);
}
