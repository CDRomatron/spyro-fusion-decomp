extern s32 gInput[];
struct Msg { s32 type; s32 sub; s32 **out; };

void sub_08022F18(void *o, struct Msg *m)
{
    if (m->type == 4) {
        switch (m->sub) {
        case 0:
            **m->out = gInput[1];
            break;
        case 1:
            **m->out = gInput[3];
            break;
        }
    }
}
