typedef struct {
    u8 pad[0x38];
    s32 h;
    s32 pad3C;
    s32 count;
    s32 last;
    s32 arr[4];
    s32 x58;
} Obj19E2C;
extern s32 D_02000E94[];
extern s32 D_02000EA0[];
extern u8 gInput[];
s32 sub_0801A184(s32, s32);
s32 sub_0801A190(s32);
void sub_0801A288(s32);
void sub_0801A2D4(s32);
void sub_08019870(void *);
s32 getLocalizedString(s32);

void sub_08019E2C(Obj19E2C *o)
{
    if (sub_0801A190(o->h) != 5) {
        s32 v;
        sub_0801A288(o->h);
        if (o->last == sub_0801A190(o->h)) {
            v = o->count + 1;
        } else {
            o->last = sub_0801A190(o->h);
            v = 0;
        }
        o->count = v;
        if (*(vs32 *)&o->count > 0x13) {
            s32 i = 0;
            s32 *tab = D_02000E94;
            s32 *dst = o->arr;
            do {
                s32 x;
                if (i > 0) x = tab[sub_0801A184(o->h, i)];
                else x = tab[2];
                dst[0] = getLocalizedString(x);
                if (i + 1 > 0) x = tab[sub_0801A184(o->h, i + 1)];
                else x = tab[2];
                dst[1] = getLocalizedString(x);
                dst += 2;
                i += 2;
            } while (i <= 3);
            {
                s32 *t2 = D_02000EA0;
                o->x58 = getLocalizedString(t2[sub_0801A190(o->h)]);
            }
        }
        if (sub_0801A190(o->h) > 2) {
            s32 *t2 = D_02000EA0;
            o->x58 = getLocalizedString(t2[sub_0801A190(o->h)]);
        }
        if (sub_0801A190(o->h) == 2 && o->count > 0x13 && (gInput[0xC] & 1))
            sub_0801A2D4(o->h);
    }
    sub_08019870(o);
}
