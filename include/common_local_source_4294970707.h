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

/* ---- Level select menu ---- */

typedef struct { s32 x, y; } MenuPos;

/* g++ 2.x virtual table entry: add delta to the object, then call fn. */
typedef struct {
    s16 delta;
    s16 index;
    void (*fn)(void *, s32);
} MenuMethod;

typedef struct {
    u8 unk0[0x38];
    MenuMethod select;      /* menus: select button n; buttons: enable (1) or disable (0) */
} MenuVTable;

/* Shared start of menus and their buttons. */
typedef struct {
    MenuVTable *vt;
    u8 unk4[0x28];
    s32 buttonsPerColumn;   /* menus only; 0 = a single column */
} MenuObject;

typedef struct {
    s32 unk0;
    MenuObject **items;
    s32 capacity;
    s32 count;
} MenuObjectList;

/* What an icon button is built from. */
typedef struct {
    u8 *label;              /* entry in gStringTable */
    const void *action;
    const void *icon;
    const void *icon2;
} IconButtonDef;

#define ICON_BUTTON_SIZE 0x13C

typedef struct {
    u8 *name;               /* entry in gStringTable; the first entry marks an unused level */
    s32 unk4;
    s32 type;
    u8 unkC[0x18];
} LevelInfo;

typedef struct {
    u8 *name;               /* entry in gStringTable */
    LevelInfo *levels;
    s32 levelCount;
} WorldInfo;

enum {
    WORLD_DRAGON_CASTLES,
    WORLD_ARCTIC_CLIFFS,
    WORLD_FIRE_MOUNTAINS,
    WORLD_WUMPA_JUNGLE,
    WORLD_TECH_PARK,
    WORLD_COUNT
};
