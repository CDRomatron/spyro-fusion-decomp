/* identical to sub_08F71774 (matched), with its names changed by decompdecomp */
struct VEntry { s16 delta; s16 idx; void (*fn)(); };
struct VObj { struct VEntry *vt; };
extern s32 D_03002100;
extern struct VObj *D_03002104[];
void _call_via_r1_08F8F284(void *, void (*)());

void sub_08F93888(void) {
    s32 i;
    for (i = 0; i < D_03002100; i++) {
        struct VObj *o = D_03002104[i];
        struct VEntry *vt = o->vt;
        _call_via_r1_08F8F284((u8 *)o + vt[4].delta, vt[4].fn);
    }
    D_03002100 = 0;
}
