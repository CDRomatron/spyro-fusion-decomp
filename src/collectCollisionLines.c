extern s32 gCollisionHitCount;
extern u8 lineIntersectsRect(CollisionBounds *, CollisionLine *);

static inline s32 boundsOverlap(CollisionBounds *a, CollisionBounds *b)
{
    s32 overlap = 0;
    if (a->left <= b->right && b->left <= a->right && a->top <= b->bottom && b->top <= a->bottom)
        overlap = 1;
    return overlap;
}

/**
 * Walks the level's collision quadtree and adds every line of the given kind that crosses the area to hits.
 * New entries go in at gCollisionHitCount, which counts them; findCollisionLines sets it up and starts at the root.
 */
void collectCollisionLines(s32 kind, CollisionBounds *area, CollisionNode *node, CollisionHit *hits)
{
    CollisionLine *line;
    s32 remaining;
    s32 i;
    s32 noObject;

    if (!boundsOverlap(area, &node->bounds))
        return;

    line = node->lines;
    noObject = 0;
    for (remaining = node->lineCount; remaining != 0; line++, remaining--) {
        if (line->kind == kind && lineIntersectsRect(area, line)) {
            CollisionHit *hit = &hits[gCollisionHitCount++];
            hit->line = line;
            hit->object = noObject;
        }
    }

    for (i = 0; i < 4; i++) {
        if (node->children[i])
            collectCollisionLines(kind, area, node->children[i], hits);
    }
}
