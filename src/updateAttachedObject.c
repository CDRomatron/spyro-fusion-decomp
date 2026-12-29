typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2i;
typedef struct { s16 off; s16 pad; void (*fn)(void *, s32); } VEntry;
typedef struct { VEntry *vt; } Child;
u8 *allocateObject(s32 size);
void resolveObjectPosition(Vec2i *dst, u8 *o);
Child *createSpriteLevelChild(u8 *mem, s32 id, Vec2i *pos, s32 a3, Byte1 a4);
void removeObject(Child *c);
void setObjectState(Child *c, s32 state);

#define CHILD (*(Child **)(o + 0x2D8))
#define STATE (*(s32 *)(o + 0x2DC))

/**
 * Updates this object's attached child sprite: creates it when missing, replaces or removes it when
 * present (using a special vtable transition for state 13), then stores and applies the new state
 * unless the new state is 13.
 */
void updateAttachedObject(u8 *o, s32 childId, s32 nextState)
{
    Vec2i spawnPos;
    Vec2i replaceSpawnPos;
    Child **childSlot = &CHILD;
    Child *child = *childSlot;

    if (child == NULL) {
        if (childId != 0) {
            u8 *newChildMem = allocateObject(0x1DC);
            u8 *defData;
            u8 spawnParam;
            Byte1 spawnFlags;
            resolveObjectPosition(&spawnPos, o);
            defData = *(u8 **)(o + 0x1C0);
            spawnParam = defData[0x28];
            spawnFlags.b = defData[0x29];
            *childSlot = createSpriteLevelChild(newChildMem, childId, &spawnPos, spawnParam, spawnFlags);
        }
    } else {
        Child **replaceSlot;
        if (STATE == 13)
            child->vt[1].fn((u8 *)child + child->vt[1].off, 3);
        else
            removeObject(child);
        replaceSlot = &CHILD;
        *replaceSlot = NULL;
        if (childId != 0) {
            u8 *newChildMem = allocateObject(0x1DC);
            u8 *defData;
            u8 spawnParam;
            Byte1 spawnFlags;
            resolveObjectPosition(&replaceSpawnPos, o);
            defData = *(u8 **)(o + 0x1C0);
            spawnParam = defData[0x28];
            spawnFlags.b = defData[0x29];
            *replaceSlot = createSpriteLevelChild(newChildMem, childId, &replaceSpawnPos, spawnParam, spawnFlags);
        }
    }
    if (nextState != 13) {
        STATE = nextState;
        setObjectState(CHILD, nextState);
    }
}
