typedef struct { u8 pad[0xC]; s32 val[4]; s32 id[4]; s32 out[4]; u8 pad3C[8]; s32 n; } Obj;
static inline s32 HasEntries(Obj *o, s32 none) {
    s32 i;
    if (o->n > 1) {
        for (i = 0; i < o->n; i++) {
            if (o->id[i] != none) return 1;
        }
    }
    return 0;
}
void sub_08001A3C(Obj *o) {
    s32 n, i, min;
    s32 z = 0;
    s32 *out = o->out;
    o->out[3] = z;
    o->out[2] = z;
    o->out[1] = z;
    o->out[0] = z;
    n = o->n;
    if (HasEntries(o, z - 1)) {
        min = o->val[0];
        for (i = 1; i < n; i++) {
            if (min > o->val[i]) min = o->val[i];
        }
        for (i = 0; i < o->n; i++) out[i] = o->val[i] - min;
    }
}
