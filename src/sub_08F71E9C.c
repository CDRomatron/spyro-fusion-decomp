typedef struct { s32 x, y; } Vec71;
typedef struct {
    s32 f0;
    void *list;
    s32 *count;
    s32 *seed;
    void *f10;
} Obj71;

extern u8 D_03002368[];
extern u8 D_0200E494[][4];
u16 sub_08F6C0AC(s32 *, u32);
s32 sub_08F6EB24(void *);
s32 sub_08F6EB70(void *, s32);
s32 sub_08F6EBD0(void *, s32);
void sub_08F714CC(void *, void *);
void *sub_08F71BFC(void *, s32, Vec71 *);
void sub_08F75428(s32, void *, Vec71 *, Vec71 *, s32);
void *sub_08F76138(s32);

void sub_08F71E9C(Obj71 *o) {
    s32 i = sub_08F6C0AC(o->seed, 4);
    s32 level = sub_08F6EB24(D_03002368);
    s32 tries = 0;
    goto test;
next:
    i = (i + 1) % 4;
    tries++;
test:
    if (tries < 4) {
        if (D_0200E494[level - 1][i] == 0) goto next;
        if (sub_08F6EB70(D_03002368, i) == 0) goto next;
        if (sub_08F6EBD0(D_03002368, i) == 0) goto next;
    }
    if (tries != 4) {
        Vec71 a, b, pos;
        u16 side = sub_08F6C0AC(o->seed, 2);
        sub_08F75428(i, o->f10, &a, &b, 0);
        {
            Vec71 d = { b.x - a.x, b.y - a.y };
            Vec71 *p = &pos;
            void *list = o->list;
            if (side) {
                p->x = a.x + d.x * 7 / 8;
                p->y = a.y + d.y * 7 / 8;
            } else {
                /* the nested loops only raise d.x's register priority */
                do { do { do {
                    p->x = a.x + d.x / 8;
                } while (0); } while (0); } while (0);
                p->y = a.y + d.y / 8;
            }
            sub_08F714CC(list, sub_08F71BFC(sub_08F76138(0x50), 5, &pos));
        }
        (*o->count)++;
    }
}
