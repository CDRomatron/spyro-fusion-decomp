void sub_08F98198(void *);
void sub_08F98188(void *);
struct Holder { s32 pad[5]; void *p; };
void sub_08F8F1B4(struct Holder *o, s32 flags)
{
    if (o->p)
        sub_08F98198(o->p);
    if (flags & 1)
        sub_08F98188(o);
}
