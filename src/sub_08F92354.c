typedef struct { s32 unk0; s32 *items; s32 unk8; s32 count; } List92354;
typedef struct {
    u8 pad0[0x18];
    s32 seed;
    u8 pad1C[0x18];
    List92354 list;
    u8 pad44[0xB0];
    s32 unkF4;
    u8 padF8[8];
    s32 timer;
    s32 unk104;
    u8 *unk108;
    s32 unk10C;
} Obj92354;
extern u8 gUnknown_0200F4A8[];
extern u8 gUnknown_02010AA0[];
extern u8 gUnknown_03002158[];
s32 sub_08F8DA58();
u16 sub_08F8DED8(s32 *, s32);
s32 sub_08F903AC(s32);
u8 *sub_08F903FC(s32);
void sub_08F90B80(s32);
void sub_08F93790(void *, void *);
extern void sub_08F937A8(u8 *, s32, u8);
void sub_08F954DC(void *, s32, s32);
s32 sub_08F954E8(void *, s32);
s32 sub_08F95534(void *);
s32 sub_08F95DA0();
void sub_08F95FFC(s32, void *, s32);
s32 sub_08F96C98(s32, void *, void *);
s32 sub_08F98180(s32);

static inline s32 ListAt(List92354 *l, s32 i) { return l->items[i]; }
static inline s32 Assign(s32 *p, s32 v) { return *p = v; }

void sub_08F92354(Obj92354 *o) {
    u8 *t = o->unk108;
    s32 i;

    if (*(s32 *)(t + 0x18) == 2) {
        i = 0;
        if (i < o->list.count) {
            List92354 *l;
loop:
            {
            s32 e;
            l = &o->list;
            e = ListAt(l, i);
            if (sub_08F903FC(e) == t) {
                if (--o->timer <= 0) {
                    sub_08F95FFC(sub_08F95DA0(), gUnknown_0200F4A8, 0x100);
                    {
                        s32 *p = &o->unk10C;
                        s32 v = sub_08F96C98(sub_08F98180(0x54), t + 4, gUnknown_02010AA0);
                        *p = v;
                        sub_08F937A8(o, v, 1);
                    }
                    sub_08F90B80(e);
                    if (sub_08F95534(gUnknown_03002158) == -1) {
                        s32 a = sub_08F903AC(e);
                        sub_08F954DC(gUnknown_03002158, a, sub_08F954E8(gUnknown_03002158, sub_08F903AC(e)) - 1);
                    }
                    sub_08F93790(o, t);
                    o->unk108 = 0;
                    o->timer = sub_08F8DED8(&o->seed, 300);
                }
                if (o->unkF4 != 0) {
                    s32 a = sub_08F903AC(e);
                    if (a != sub_08F8DA58())
                        o->unkF4 = 0;
                }
            }
            }
            i++;
            if (i < l->count)
                goto loop;
        }
    }
}
