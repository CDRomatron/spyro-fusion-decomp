struct Vec3 { s32 x, y, z; };
struct Interp {
    struct Vec3 cur;
    struct Vec3 next;
};

void sub_0800032C(struct Interp *p, struct Vec3 *v)
{
    s32 x = v->x, y = v->y, z = v->z;
    p->next.x = x;
    p->next.y = y;
    p->next.z = z;
    p->cur = p->next;
}
