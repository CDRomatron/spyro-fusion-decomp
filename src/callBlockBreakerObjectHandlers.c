#define gBlockBreakerMgr (*(BlockBreakerMgr **)0x020069F4)
#define VCALL(obj, arg) ((obj)->vtable[5].fn((u8 *)(obj) + (obj)->vtable[5].delta, (arg)))

typedef struct {
    s16 delta;
    s16 pad;
    void (*fn)(void *, s32);
} VTableEntry;

typedef struct {
    VTableEntry *vtable;
} BlockBreakerObj;

typedef struct {
    s32 unk0;
    BlockBreakerObj *objects[12];
} BlockBreakerMgr;

/**
 * Calls virtual handler slot 5 on all 12 block-breaker manager objects with the given parameter.
 * Used during round setup to pass shared setup data to each object.
 */
void callBlockBreakerObjectHandlers(s32 param)
{
    s32 paramCopy;
    paramCopy = param;
    VCALL(gBlockBreakerMgr->objects[0], param);
    VCALL(gBlockBreakerMgr->objects[1], param);
    VCALL(gBlockBreakerMgr->objects[2], param);
    VCALL(gBlockBreakerMgr->objects[3], param);
    VCALL(gBlockBreakerMgr->objects[4], param);
    VCALL(gBlockBreakerMgr->objects[5], param);
    VCALL(gBlockBreakerMgr->objects[6], param);
    VCALL(gBlockBreakerMgr->objects[7], param);
    VCALL(gBlockBreakerMgr->objects[8], param);
    VCALL(gBlockBreakerMgr->objects[9], param);
    VCALL(gBlockBreakerMgr->objects[10], paramCopy);
    VCALL(gBlockBreakerMgr->objects[11], param);
}
