void _08F98198(void *);
void _08F98188(void *);
struct Holder { s32 pad[5]; void *p; };
void sub_08F8F1B4(struct Holder *o, s32 flags)
{
    if (o->p)
        _08F98198(o->p);
    if (flags & 1)
        _08F98188(o);
}
void _call_via_r1_08F8F284(void) {}
void _call_via_r2_08F8F288(void) {}
void _call_via_r3_08F8F28C(void) {}
