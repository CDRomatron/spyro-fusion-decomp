typedef struct { u32 f0; u8 **data; u32 f8; s32 count; } List;
typedef struct { u8 b00[0x34]; List list; u8 b44[0x40]; u8 sub[0x38]; } Obj;
extern u8 gMpSession[];
extern u8 gMpSpriteScaleOne[];
s32 mpGetObjectPlayerId(void *);
void mpDrawSprite(void *, void *, void *, void *, s32);
s32 mpGetLocalPlayerId(void *);
void sub_08F95698(void *, void *, void *);
static inline s32 Count(List *l) { return l->count; }
static inline u8 *At(List *l, s32 i) { return l->data[i]; }

void sub_08F95254(Obj *o) {
    s32 pos[2];
    s32 i;
    for (i = 0; i < Count(&o->list); i++) {
        u8 *obj = At(&o->list, i);
        if (mpGetObjectPlayerId(obj) == mpGetLocalPlayerId(gMpSession)) {
            sub_08F95698(pos, gMpSession, obj + 4);
            pos[0] += 0x18;
            pos[1] -= 0x10;
            mpDrawSprite(o->sub, pos, gMpSpriteScaleOne, gMpSpriteScaleOne, 0);
        }
    }
}
