struct Approach { s32 pad[3]; s32 val; s32 step; s32 target; };
void sub_080002E4(struct Approach *a) {
    s32 v = a->val;
    s32 t = a->target;
    if (v < t) {
        a->val = v + a->step;
        if (a->val > t) a->val = t;
    } else if (v > t) {
        a->val = v - a->step;
        if (a->val < t) a->val = t;
    }
}
