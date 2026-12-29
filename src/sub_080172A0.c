
extern u8 D_08262C38[];
void playSpriteAnimation(void *, s32, s32);
void sub_080198E0(void *, u8);
typedef struct { u8 pad[0x134]; void *p; } O19A7C;
void sub_08019A7C(O19A7C *o, u8 arg1) {
    if (arg1 == 0)
        playSpriteAnimation(*(void **)(*(void **)((u8 *)o + 0x134) + 0x20), (s32)&D_08262C38, 0);
    sub_080198E0(o, arg1);
}

struct VEntry2 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj2 { struct VEntry2 *vt; };
void sub_080304D0(void *, s32);
extern u8 D_02003070[];
typedef struct { void *vt; u8 pad[0x1DC]; struct VObj2 *child; } O172A0;
void sub_080172A0(O172A0 *arg0, s32 arg1) {
    struct VObj2 *o;
    arg0->vt = D_02003070;
    o = arg0->child;
    if (o != NULL) {
        struct VEntry2 *vt = o->vt;
        vt[1].fn((u8 *)o + vt[1].delta, 3);
    }
    sub_080304D0(arg0, arg1);
}

extern u8 D_082A1F38[];
void setSpriteFrame(void *, s32);
void playSpriteAnimation(void *, s32, s32);
void setSpriteAnimationMode(void *, s32);
typedef struct { u8 pad[0x1DC]; s32 f; } O17268;
static inline void c1(void **p) { setSpriteFrame(*p, 0); }
static inline void c2(void **p) { playSpriteAnimation(*p, (s32)&D_082A1F38, 0); }
static inline void c3(void **p) { setSpriteAnimationMode(*p, 2); }
void sub_08017268(O17268 *o, s32 arg1) {
    if (arg1 == 1) {
        void **p = (void **)((u8 *)o + 0x1C0);
        c1(p);
        c2(p);
        c3(p);
    }
    o->f = arg1;
}
