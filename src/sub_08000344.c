struct Vec3 { s32 x, y, z; };
struct Interp {
    struct Vec3 cur;
    struct Vec3 next;
};
struct Approach {
    s32 pad[3];
    s32 val;
    s32 step;
    s32 target;
};

void sub_0800031C(struct Interp *p, s32 y, s32 z)
{
    p->next.y = y;
    p->next.z = z;
    p->cur = p->next;
}

void setInterpPosition(struct Interp *p, struct Vec3 *v)
{
    p->next = *v;
    p->cur = p->next;
}

void sub_08000344(struct Interp *p, s32 x, s32 y, s32 z)
{
    p->next.x = x;
    p->next.y = y;
    p->next.z = z;
    p->cur = p->next;
}

void sub_080002E4(struct Approach *a)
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
