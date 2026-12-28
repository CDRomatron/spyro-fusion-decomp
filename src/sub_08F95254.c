typedef struct { u32 f0; u8 **data; u32 f8; s32 count; } List;
typedef struct { u8 b00[0x34]; List list; u8 b44[0x40]; u8 sub[0x38]; } Obj;
extern u8 D_03002158[];
extern u8 D_030012EC[];
s32 sub_08F903AC(void *);
void sub_08F91FBC(void *, void *, void *, void *, s32);
s32 sub_08F954C4(void *);
void sub_08F95698(void *, void *, void *);
static inline s32 Count(List *l) { return l->count; }
static inline u8 *At(List *l, s32 i) { return l->data[i]; }

void sub_08F95254(Obj *o) {
    s32 pos[2];
    s32 i;
    for (i = 0; i < Count(&o->list); i++) {
        u8 *obj = At(&o->list, i);
        if (sub_08F903AC(obj) == sub_08F954C4(D_03002158)) {
            sub_08F95698(pos, D_03002158, obj + 4);
            pos[0] += 0x18;
            pos[1] -= 0x10;
            sub_08F91FBC(o->sub, pos, D_030012EC, D_030012EC, 0);
        }
    }
}
