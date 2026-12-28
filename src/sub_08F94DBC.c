typedef struct { s32 a; void **items; s32 b; s32 count; } List94;
typedef struct { u8 pad[0x38]; s16 delta; s16 pad2; void *fn; } VT94;
typedef struct { u8 pad[0x2C]; VT94 *vt; } Sub94;
typedef struct { u8 pad[0x18]; union { u16 h; u32 w; } flags; Sub94 sub; } Item94;
typedef struct { u8 pad[0x34]; List94 l1; u8 pad2[0x64 - 0x44]; List94 l2; } Obj94;

u8 sub_08F904A0(void *, Item94 *);
void sub_08F9633C(void *, void *, s32);
void _call_via_r2_08F8F288(void *, s32, void *);
extern u8 D_02010AA0[];

void sub_08F94DBC(Obj94 *o)
{
    s32 i, j;
    List94 *l1, *l2;
    i = 0;
    if (i < o->l1.count) {
        do {
            void *a;
            l1 = &o->l1;
            a = l1->items[i];
            j = 0;
            if (j < o->l2.count) {
                do {
                    Item94 *it;
                    l2 = &o->l2;
                    it = l2->items[j];
                    if (it->flags.h && sub_08F904A0(a, it)) {
                        Sub94 *s;
                        it->flags.w &= 0xFFFF0000;
                        s = &it->sub;
                        _call_via_r2_08F8F288((u8 *)s + s->vt->delta, 1, s->vt->fn);
                        sub_08F9633C(s, D_02010AA0, 0);
                    }
                    j++;
                } while (j < l2->count);
            }
            i++;
        } while (i < l1->count);
    }
}
