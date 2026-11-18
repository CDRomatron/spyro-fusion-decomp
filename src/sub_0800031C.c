struct Vec3 { s32 x, y, z; };
struct Interp { struct Vec3 cur; struct Vec3 next; };

void sub_080001DC(void) { ((void (*)(void))0x080000C0)(); }

s64 sub_0800025C(s32, s32);
s32 sub_0800026A(s32 a, s32 b) {
    return sub_0800025C(a, b) >> 32;
}

void sub_0800031C(struct Interp *p, s32 y, s32 z) {
    p->next.y = y;
    p->next.z = z;
    p->cur = p->next;
}

void sub_0800032C(struct Interp *p, struct Vec3 *v) {
    s32 x = v->x, y = v->y, z = v->z;
    p->next.x = x;
    p->next.y = y;
    p->next.z = z;
    p->cur = p->next;
}
