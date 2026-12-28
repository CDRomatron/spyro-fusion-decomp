void sub_08F8E010(void *, s32);
void sub_08F97294(void);
void sub_08F973D4(s32);
void sub_08F98188(void *);

typedef struct {
    u32 vt;
    void *items[14];
    s32 count;
} Mgr;

void sub_08F8F470(Mgr *o, s32 flags) {
    s32 i;
    o->vt = 0x030007AC;
    for (i = 0; i < o->count; i++) {
        if (o->items[i] != 0)
            sub_08F8E010(o->items[i], 3);
    }
    sub_08F973D4(0);
    sub_08F973D4(1);
    sub_08F97294();
    o->vt = 0x0300074C;
    if (flags & 1) sub_08F98188(o);
}
