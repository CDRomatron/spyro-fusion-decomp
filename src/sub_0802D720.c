extern u8 sub_0802D69C(void *);
extern void buildCenteredTextLines(void *, s32);
extern s32 getLocalizedString(void *);
typedef struct { s32 type; s32 sub; void *data; } Msg;
void sub_0802D720(void *o, Msg *m)
{
    if (m->type == 6) {
        switch (m->sub) {
        case 0:
            buildCenteredTextLines(o, getLocalizedString(m->data));
            break;
        case 1: {
            s32 *dst = *(s32 **)m->data;
            *dst = sub_0802D69C(o);
            break;
        }
        }
    }
}
