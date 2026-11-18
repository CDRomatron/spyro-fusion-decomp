typedef void (*fn_t)(void);
struct Tbl { s32 a; s32 shift; s32 n8; s32 pad[2]; void *data; };
void sub_08F76150(void *);
void sub_08F76140(void *);

void sub_08F6D388(struct Tbl *t, s32 flags)
{
    if (t->data)
        sub_08F76150(t->data);
    if (flags & 1)
        sub_08F76140(t);
}

void sub_08F6D42C(void) { ((fn_t)0x03000344)(); }

void _call_via_r0_08F6D454(fn_t f) { f(); }
void _call_via_r1_08F6D458(s32 a, fn_t f) { f(); }
