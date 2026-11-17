void *sub_08031A60(s32);
void sub_0803BC14(void *, void *, s32);
typedef struct { s32 unk0; void *src; void *slots[4]; s32 count; } Pool;
static inline void *Alloc(void) { return sub_08031A60(0x101C); }
s32 sub_08018664(Pool *o) {
    void **s; void **p;
    s32 n = o->count * 4;
    s = o->slots;
    p = (void **)((u8 *)s + n);
    *p = Alloc();
    s += o->count;
    sub_0803BC14(*s, o->src, 0x101C);
    n = o->count;
    o->count = n + 1;
    return n;
}
