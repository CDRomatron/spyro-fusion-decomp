typedef struct { u8 pad[4]; s32 id; } Msg;
extern u8 D_0805DC28[];
extern u8 D_0805DD98[];
extern u8 D_080E8768[];
u8 sub_0800D94C(u8 *);
void sub_08014900(void *, s32);
u8 sub_08014908(void *);
void *sub_08014F20(void);
void sub_0801B5F8(void *);
u8 sub_0801D0CC(u8 *, Msg *);
void sub_0801D3A0(u8 *, s32);
s32 sub_0801D3AC(u8 *);
u8 sub_0801D3B8(u8 *);
s32 sub_0801F744(u8 *);
void sub_0801F960(u8 *);
void sub_0801FB34(u8 *);
void sub_0801FBD8(u8 *);
u8 sub_0801FED8(u8 *);
void sub_08029B0C(void *, void *, s32);
void *sub_08029C8C(void);

static inline void Tick(u8 *o, s32 id, s32 lo, s32 hi)
{
    if (id <= hi && id >= lo) {
        s32 *p = (s32 *)(o + 0x27C);
        if (*p == -1)
            *p = sub_0801F744(o);
        if (--*p == 0)
            sub_0801F960(o);
    }
}

u8 sub_0801EB24(u8 *o, Msg *m)
{
    u8 r = 0;

    switch (m->id) {
    case 19:
    case 22:
    case 23:
    case 24:
    case 27:
        o[0x278] = 1;
        r = sub_0801FED8(o);
        break;
    case 25:
        if (sub_0800D94C(o))
            sub_0801B5F8(D_0805DC28);
        r = 1;
        break;
    case 20:
        sub_0801FBD8(o);
        r = 1;
        break;
    case 21:
        sub_0801FB34(o);
        r = 1;
        break;
    case 69:
        o[0x278] = 1;
        if (sub_0801D3B8(o))
            r = 1;
        break;
    case 75:
        if (sub_0801D3AC(o) <= 3) {
            sub_0801B5F8(D_0805DD98);
            sub_08029B0C(sub_08029C8C(), D_080E8768, 0x100);
            sub_0801D3A0(o, sub_0801D3AC(o) + 1);
            if (sub_08014908(sub_08014F20()))
                sub_08014900(sub_08014F20(), sub_0801D3AC(o));
            r = 1;
        }
        break;
    case 4:
        r = sub_0801D0CC(o, m);
        *(s32 *)(o + 0x268) = 0;
        break;
    case 39:
        break;
    default:
        r = sub_0801D0CC(o, m);
        break;
    }
    Tick(o, m->id, 15, 18);
    return r;
}
