typedef struct { u8 pad[0xC]; s32 count; } EntityList;
typedef struct { void *vt; EntityList *list; } EntityGroup;
typedef struct { s32 unk0; EntityGroup *groups[12]; } EntityGroupMgr;
typedef struct { u8 pad[0x178]; s32 x; s32 y; } Entity;

#define gMgr (*(EntityGroupMgr **)0x020069F4)
Entity *getObjectListItem(EntityList *, s32);

/* Returns the entity in the group for 'kind' nearest to 'pos' (16.16 fixed point), ignoring any that 'exclude' rejects. */
/**
 * Returns the nearest entity in the selected entity group to a tile-space position, ignoring
 * candidates rejected by the exclude callback.
 */
Entity *findNearestEntityInGroup(s32 *pos, u32 groupKind, u8 (*exclude)(Entity *)) {
    EntityGroup *group = 0;
    EntityList *list;
    Entity *nearest;
    Entity *entity;
    s32 bestDist;
    s32 i;
    s32 dx, dy, dist;

    switch (groupKind) {
    case 2: group = gMgr->groups[2]; break;
    case 1: group = gMgr->groups[1]; break;
    case 0: group = gMgr->groups[0]; break;
    case 3: group = gMgr->groups[3]; break;
    case 5: group = gMgr->groups[4]; break;
    case 4: group = gMgr->groups[5]; break;
    case 7: group = gMgr->groups[7]; break;
    case 8: group = gMgr->groups[8]; break;
    case 6: group = gMgr->groups[6]; break;
    case 9: group = gMgr->groups[9]; break;
    case 10: group = gMgr->groups[10]; break;
    case 11: group = gMgr->groups[11]; break;
    case 12:
    case 13:
        break;
    }
    list = group->list;
    nearest = 0;
    bestDist = 0;
    for (i = 0; i < list->count; i++) {
        entity = getObjectListItem(list, i);
        dx = pos[0] - (entity->x >> 8);
        dy = pos[1] - (entity->y >> 8);
        dist = dx * dx + dy * dy;
        if (exclude(entity))
            dist = 0x0FFFFFFF;
        if (i == 0)
            bestDist = dist;
        if (dist <= bestDist && dist != 0x0FFFFFFF) {
            bestDist = dist;
            nearest = entity;
        }
    }
    return nearest;
}
