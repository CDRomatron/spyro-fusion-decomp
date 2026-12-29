typedef struct { u8 pad[4]; void **items; u8 pad2[4]; s32 count; } List;
typedef struct {
    u8 pad[0x30];
    List list;
    u8 pad2[0x48 - 0x40];
    s32 frames;
    u8 f4C[0x84 - 0x4C];
    u8 f84;
} Obj;

void sub_08F6E510(Obj *);
void sub_08F6E598(Obj *);
void sub_08F6E880(Obj *);
void sub_08F6E968(Obj *);
s32 sub_08F6EB1C(void *);
s32 sub_08F6EB7C(void *);
void sub_08F716B8(Obj *);
void sub_08F7180C(void *);
s32 sub_08F72C40(void *);
void sub_08F739CC(void *);
void sub_08F73FFC(void *);
s32 mpGetObjectType(void *);

#define G ((void *)0x03002368)

void sub_08F6E1E8(Obj *obj) {
    s32 i;

    if (sub_08F6EB1C(G) < 0xB4)
        sub_08F73FFC(obj->f4C);
    if (obj->f84 == 0) {
        sub_08F73FFC(&obj->f84);
        return;
    }
    sub_08F716B8(obj);
    if (sub_08F6EB7C(G) == -1)
        sub_08F6E510(obj);
    sub_08F6E598(obj);
    sub_08F6E880(obj);
    if (sub_08F6EB7C(G) == -1)
        return;
    i = 0;
    goto test;
next:
    i++;
test:
    {
        List *l = &obj->list;
        if (i < l->count) {
            void *e = l->items[i];
            if (mpGetObjectType(e) != 1)
                goto next;
            if (sub_08F72C40(e) != sub_08F6EB7C(G))
                goto next;
            sub_08F739CC(e);
            sub_08F6E968(obj);
        }
    }
    if (++obj->frames == 0xF0)
        sub_08F7180C((void *)0x0200E624);
}
