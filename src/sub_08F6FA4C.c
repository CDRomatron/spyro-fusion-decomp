/* identical to sub_0800C454 (matched), with its names changed by decompdecomp */
struct Obj {
    u8 pad0[0x4];
    u8 *unk4;
    u8 pad8[0x10];
    s32 unk18;
    s32 unk1C;
    u8 pad20[4];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};
extern s32 gFrameCounter;
extern void *D_0200699C[];
void _08036DBC(s32);
void _080368EC(void);
s32 initTimedScreen(void);
void addScreenObject(struct Obj *, s32, s32);
void updateChildObjects(struct Obj *);

u8 sub_08F6FA4C(struct Obj *o, u8 i)
{
    return o->unk4[i];
}

void startTimedScreen(struct Obj *o, s32 n)
{
    o->unk1C = o->unk30 * n;
    o->unk18 = 0;
    _08036DBC(0x7C);
    addScreenObject(o, initTimedScreen(), 1);
}

void sub_0800C484(struct Obj *o)
{
    s32 i;

    if (o->unk2C == 0) {
        if (o->unk24 != 0) {
            for (i = 0; i < o->unk24; i++)
                _080368EC();
            if (o->unk28 != 0) {
                o->unk28 = o->unk28 - 1 - o->unk24;
                if (o->unk28 <= 0)
                    o->unk24 = 0;
            }
        }
    } else {
        o->unk2C--;
    }
    updateChildObjects(o);
    o->unk18++;
    gFrameCounter++;
}

void *getFontByIndex(u8 i)
{
    return D_0200699C[i];
}
