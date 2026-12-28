typedef struct {
    u8 pad[0x14];
    s32 nfree;
    u16 *refs;
    u16 *freelist;
    u16 map[1];
} Pool;
static inline u16 *Slot(u16 *map, s32 off) { return (u16 *)((u8 *)map + off); }
static inline void Set(u16 *p, u16 v) { *p = v; }
void sub_0802E304(Pool *o, s32 id)
{
    s32 off = (id & 0xFFF) << 1;
    u16 *slot = Slot(o->map, off);
    u16 idx = *slot;
    s32 v = --o->refs[idx];
    if ((v << 16) == 0) {
        s32 n = --o->nfree;
        o->freelist[n] = idx;
        Set(slot, 0x1000);
    }
}
