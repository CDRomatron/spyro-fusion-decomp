extern u8 sub_0802D69C(void *);
extern void sub_0802D594(void *, s32);
extern s32 sub_08032E98(void *);
typedef struct { s32 type; s32 sub; void *data; } Msg;
void sub_0802D720(void *o, Msg *m)
{
    if (m->type == 6) {
        switch (m->sub) {
        case 0:
            sub_0802D594(o, sub_08032E98(m->data));
            break;
        case 1: {
            s32 *dst = *(s32 **)m->data;
            *dst = sub_0802D69C(o);
            break;
        }
        }
    }
}
