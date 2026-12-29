typedef struct { s32 x, y; } Vec94;
typedef struct { s32 f0; Vec94 pos; u8 pad[0xC]; s32 state; } Item94;
typedef struct { s32 f0; Item94 **data; s32 cap; s32 count; } List94;
typedef struct {
    u8 pad0[0x64];
    List94 list;
    u8 pad74[0x100 - 0x74];
    Vec94 pts[1];
} Obj94;
typedef struct { s32 type; s32 sub; s32 arg; } Event94;

extern u8 gMpSession[];
extern u8 D_0200F4C0[];
void sub_08F94B78(Obj94 *, Event94 *);
s32 mpGetSessionPlayerCount(u8 *);
void *sub_08F95DA0(void);
void sub_08F95FFC(void *, void *, s32);
u8 mpIsWithinDistance(Vec94 *, Vec94 *, s32);

static inline s32 ListCount(List94 *l) { return l->count; }
static inline Item94 *ListAt(List94 *l, s32 i) { return l->data[i]; }

void sub_08F94594(Obj94 *o, Event94 *ev) {
    s32 i;
    if (ev->type == 2) {
        switch (ev->sub) {
        case 1: {
            Item94 *it = (Item94 *)ev->arg;
            for (i = 0; i < mpGetSessionPlayerCount(gMpSession); i++) {
                if (mpIsWithinDistance(&it->pos, &o->pts[i], 0x3200) && it->state == 0) {
                    sub_08F95FFC(sub_08F95DA0(), D_0200F4C0, 0x100);
                    it->state = 4;
                }
            }
            break;
        }
        case 2: {
            s32 n = ev->arg;
            for (i = 0; i < ListCount(&o->list); i++) {
                Item94 *it = ListAt(&o->list, i);
                if (it->state == 4 && mpIsWithinDistance(&it->pos, &o->pts[n], 0x3200)) {
                    it->state = 0;
                }
            }
            break;
        }
        default:
            sub_08F94B78(o, ev);
            break;
        }
    }
}
