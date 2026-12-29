typedef struct { s32 key; s32 val; } SlotPair;
typedef struct {
    s32 a, b, n;
    s16 s[160];
    s32 d[160];
} Obj;
extern void sub_08000BE8(void);
extern void addVBlankCallback(void *);

Obj *sub_08000D54(Obj *o, s32 n, SlotPair *q) {
    s32 i;
    void (*fp)(void);
    o->a = 0x02001008;
    o->b = (n << 2) + 0x04000010;
    o->n = n;
    *(Obj **)0x02000004 = o;
    i = 0;
    fp = sub_08000BE8;
    for (; i < 160; i++) {
        o->s[i] = 0;
        o->d[i] = q->val;
        if (i == q->key) q++;
    }
    addVBlankCallback(fp);
    return o;
}
