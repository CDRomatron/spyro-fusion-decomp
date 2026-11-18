/* identical to sub_0801B424 (matched), with its names changed by decompdecomp */
extern s32 D_02006F38;
extern void *D_02006F3C[];
void sub_08F93864(s32 x) {
    s32 n = D_02006F38;
    if (n <= 7) {
        D_02006F3C[n] = (void *)x;
        D_02006F38 = n + 1;
    }
}

typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { VEntry *vt; } VObj;
void _call_via_r2(void *, s32, void *fn);
void _call_via_r1(void *, void *fn);
typedef struct Node Node;
struct Node { void *obj; Node *next; };
typedef struct { u8 pad[8]; Node *head; } List;
void sub_0801B448(List *l, s32 a) {
    Node *p = l->head;
    if ((u8 *)p != (u8 *)l + 4) {
        u8 *end = (u8 *)l + 4;
        do {
            VObj *o = (VObj *)p->obj;
            VEntry *v = &o->vt[5];
            _call_via_r2((u8 *)o + v->delta, a, v->fn);
            p = p->next;
        } while ((u8 *)p != end);
    }
}

void sub_0801B3EC(void) {
    s32 i;
    for (i = 0; i < D_02006F38; i++) {
        VObj *o = (VObj *)D_02006F3C[i];
        VEntry *v = &o->vt[4];
        _call_via_r1((u8 *)o + v->delta, v->fn);
    }
    D_02006F38 = 0;
}

void sub_0801B470(List *l) {
    Node *p = l->head;
    if ((u8 *)p != (u8 *)l + 4) {
        do {
            VObj *o = (VObj *)p->obj;
            VEntry *v = &o->vt[3];
            _call_via_r1((u8 *)o + v->delta, v->fn);
            p = p->next;
        } while ((u8 *)p != (u8 *)l + 4);
    }
}
