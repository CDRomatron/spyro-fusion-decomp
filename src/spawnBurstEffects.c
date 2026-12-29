typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x; s32 y; } Vec2i;
typedef struct { Vec2i v; s32 ext[0]; } PosBox;
s32 allocateObject(s32);
void *initBurstEffectObject(s32, s32, s32, s32, Byte1, Byte1);
s32 findFreeObjectSlot(u8 *);
void _call_via_r2(u8 *self, s32 a, void *fn);
void setObjectState(void *, s32);
extern void *D_02006950;

static inline u32 Flag(u32 v) { return ((u32)(0 - v)) >> 31; }

static inline void Notify(s32 *slot, u8 dir)
{
    u8 *q = *(u8 **)((u8 *)(*slot) + 0x1C0);
    u8 *w = *(u8 **)(q + 0x30);
    _call_via_r2(q + *(s16 *)(w + 0x18), dir, *(void **)(w + 0x1C));
    setObjectState((void *)(*slot), 2);
}

/**
 * Spawns up to three burst effect objects into free slots when the cooldown is clear,
 * offsetting spawn position by facing direction and arming a 30-frame cooldown.
 */
s32 spawnBurstEffects(u8 *obj, Vec2i *pos, s32 param, u8 facingLeft)
{
    PosBox spawnPos;
    s32 spawned = 0;
    s32 i, idx, res, t, v, off, base;
    s32 *slot;

    if (*(s32 *)(obj + 0x30) == 0) {
        for (i = 2; i >= 0; i--) {
            idx = findFreeObjectSlot(obj);
            if (idx != -1) {
                spawned = 1;
                spawnPos.v = *pos;
                if (facingLeft != 0)
                    spawnPos.v.x += -0x1900;
                else
                    spawnPos.v.x += 0x1900;
                off = idx << 2;
                base = (s32)obj;
                base += 0x18;
                slot = (s32 *)(base + off);
                t = allocateObject(0x1E8);
                v = Flag((u8)((u8 *)D_02006950)[7]);
                res = (s32)initBurstEffectObject(t, spawnPos.v.x, spawnPos.v.y, param, (Byte1){facingLeft}, (Byte1){(u8)v});
                *slot = res;
                if (res != 0)
                    Notify(slot, facingLeft);
                *(s32 *)(obj + 0x30) = 0x1E;
            }
        }
    }
    return spawned;
}
