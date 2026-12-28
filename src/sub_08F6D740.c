void sub_08F6C1E4(void *, s32);
void sub_08F7525C(void);
void sub_08F7539C(s32);
void sub_08F76140(void *);

typedef struct {
    u32 vt;
    void *items[14];
    s32 count;
} Mgr;

void sub_08F6D740(Mgr *o, s32 flags) {
    s32 i;
    o->vt = 0x030007DC;
    for (i = 0; i < o->count; i++) {
        if (o->items[i] != 0)
            sub_08F6C1E4(o->items[i], 3);
    }
    sub_08F7539C(0);
    sub_08F7539C(1);
    sub_08F7525C();
    o->vt = 0x03000744;
    if (flags & 1) sub_08F76140(o);
}
