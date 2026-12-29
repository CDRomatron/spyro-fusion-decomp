/* context.h for SPYRO ORANGE: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* ---- Level collision: a quadtree of line segments, in pixels ---- */

typedef struct {
    s32 left, top, right, bottom;   /* inclusive */
} CollisionBounds;

typedef struct {
    s32 x0, y0, x1, y1;
    s32 kind;                       /* 2: wall to the right of an object, 3 and 4: floors, 5: ceiling */
    s32 unk14;
} CollisionLine;

typedef struct CollisionNode {
    CollisionBounds bounds;
    s32 lineCount;
    CollisionLine *lines;
    struct CollisionNode *children[4];  /* NULL = empty quadrant */
} CollisionNode;

typedef struct {
    CollisionLine *line;
    s32 object;                     /* level object that the line belongs to; 0 = the level itself */
} CollisionHit;
