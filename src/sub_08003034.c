void sub_0800999C(s32, s32);
typedef struct { s32 ids[14]; } Group;
extern Group D_0803C83C[];
struct Info { s32 a, b, count; };
struct Ctx { u8 pad0[0x1DC]; s32 objs[41]; struct Info *info; u8 pad1[0x1C]; s32 group; };

void sub_08003034(struct Ctx *o)
{
    s32 i, j, found;
    for (i = 0; i < o->info->count; i++) {
        found = 0;
        for (j = 0; D_0803C83C[o->group].ids[j] != -1; j++) {
            if (D_0803C83C[o->group].ids[j] == i) {
                found = 1;
                break;
            }
        }
        sub_0800999C(o->objs[i], found);
    }
}
