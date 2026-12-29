typedef struct { s32 a, b; u8 t; u8 pad[3]; } Data12;
typedef struct { s32 w0, w1; } Entry;
typedef struct { s32 a, b, c; } S12;
typedef struct { s32 x, y, id; } Rec;
typedef struct { u8 pad[0x5C]; s32 f5C; s32 f60; s32 f64; long f68; u8 f6C, f6D, f6E; } Obj;
extern Rec *D_02000EE0[];
extern const s32 gBlockBreakerLastRound;
extern const S12 D_0805DA28;
void *getGameProgress(void); s32 getCurrentWorld(void *);
void *sub_08036DAC(s32); void sub_08036DA4(void *);
void *memset(void *, s32, u32);
s32 func_0800E42C(s32, Entry *, void *);
void sub_08012044(s32, s32);
void callBlockBreakerObjectHandlers(void *); void sub_0801206C(void);

/**
 * Initializes a block-breaker round by spawning layout objects for the current world/round
 * and setting up the round state.
 */
void initBlockBreakerRound(Obj *o) {
    S12 zeroVec;
    S12 setup;
    Entry *positions;
    s32 i, count, world, result, value;
    o->f5C = 0; o->f60 = 0x7800;
    o->f6C = 0; o->f6D = 0; o->f6E = 1;
    world = getCurrentWorld(getGameProgress());
    count = 0;
    while (D_02000EE0[world * gBlockBreakerLastRound + o->f68 - 1][count++].x != -1);
    count--;
    positions = sub_08036DAC(count * 8);
    memset(&zeroVec, 0, 0xC);
    for (i = 0; i < count; i++) {
        switch (D_02000EE0[world * gBlockBreakerLastRound + o->f68 - 1][i].x) {
        case 1: value = 0x30; break;
        case 2: value = 0x54; break;
        case 3: value = 0x78; break;
        case 4: value = 0x9C; break;
        case 5: value = 0xC0; break;
        default: value = D_02000EE0[world * gBlockBreakerLastRound + o->f68 - 1][i].x; break;
        }
        positions[i].w0 = value << 8;
        value = D_02000EE0[world * gBlockBreakerLastRound + o->f68 - 1][i].y;
        switch (value) {
        case 1: value = 0x14; break;
        case 2: value = 0x32; break;
        case 3: value = 0x50; break;
        }
        positions[i].w1 = value << 8;
        result = func_0800E42C(D_02000EE0[world * gBlockBreakerLastRound + o->f68 - 1][i].id, &positions[i], &zeroVec);
        if (result != 0) sub_08012044(result, D_02000EE0[world * gBlockBreakerLastRound + o->f68 - 1][i].id);
    }
    if (positions != NULL) sub_08036DA4(positions);
    setup = D_0805DA28;
    callBlockBreakerObjectHandlers(&setup);
    sub_0801206C();
}
