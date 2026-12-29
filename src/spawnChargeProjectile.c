typedef struct { s32 x, y; } SVec2;
typedef struct { s32 x, y, z; } SVec3;
typedef struct {
    void *f0;
    void *f4;
    s32 f8;
    s32 fC;
    s32 f10;
    SVec3 f14;
    SVec3 f20;
} SpawnCfg;
typedef struct { u8 pad0[0xC]; s32 fC; } SpawnBase;
typedef struct {
    u8 pad0[0x178];
    SVec2 pos;
    u8 pad180[0x1BC - 0x180];
    SpawnBase *f1BC;
    u8 pad1C0[0x268 - 0x1C0];
    void *slots[3];
    SpawnCfg cfgs[3];
    u8 pad2F8[4];
    s32 count;
} Spawner;

extern u8 D_082CAEA0[];
extern u8 D_082CAEB8[];
void *allocateObject(s32);
void *sub_080185D8(void *, SpawnCfg *, SVec2);
void setObjectState(void *, s32);

static inline s32 AddTiles(s32 base, s32 n) {
    return (n << 8) + base;
}

/**
 * Builds a projectile spawn config from the spawner's current count/position and spawns it into the
 * first free of three slots, then resets the count.
 */
void spawnChargeProjectile(Spawner *spawner) {
    SVec2 pos = spawner->pos;
    void *spawned;
    s32 i;

    pos.x -= 0xC00;
    (&pos)->y -= 0x2B00;
    spawned = NULL;
    spawner->count /= 2;
    if (spawner->count < 3)
        spawner->count = 3;
    if (spawner->count > 6)
        spawner->count = 6;
    {
        SpawnCfg s = {
            f0: D_082CAEB8, f4: D_082CAEA0, f8: 1, fC: 0x27,
            f14: { AddTiles(spawner->f1BC->fC, spawner->count), spawner->count << 8, spawner->count << 8 },
            f20: { -0x200, 0x31, 0x700 }
        };

        for (i = 0; i < 3; i++) {
            if (spawner->slots[i] == NULL) {
                spawner->slots[i] = spawned;
                spawner->cfgs[i] = s;
                spawned = sub_080185D8(allocateObject(0x1E4), &spawner->cfgs[i], pos);
                break;
            }
        }
    }
    if (spawned != NULL)
        setObjectState(spawned, 2);
    spawner->count = 0;
}
