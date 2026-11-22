extern s32 D_02006C04[];
struct Msg { s32 type; s32 sub; s32 **out; };

void sub_08022F18(void *o, struct Msg *m)
{
    if (m->type == 4) {
        switch (m->sub) {
        case 0:
            **m->out = D_02006C04[1];
            break;
        case 1:
            **m->out = D_02006C04[3];
            break;
        }
    }
}
