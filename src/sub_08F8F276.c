/* identical to sub_08000260 (matched), with its names changed by decompdecomp */
typedef void (*fn_t)(void);

void sub_0800024C(void) {
    ((fn_t)0x03000B38)();
}

void sub_08000248(void) {
    ((fn_t)0x03000A6C)();
}

s64 sub_08F8F268(s32, s32);
s32 sub_08F8F276(s32 a, s32 b) {
    return sub_08F8F268(a, b) >> 32;
}

struct Approach2 { s32 pad[3]; s32 val; s32 step; s32 target; };

void sub_080002E4(struct Approach2 *a)
{
    s32 v = a->val;
    s32 t = a->target;

    if (v < t) {
        a->val = v + a->step;
        if (a->val > t)
            a->val = t;
    } else if (v > t) {
        a->val = v - a->step;
        if (a->val < t)
            a->val = t;
    }
}
