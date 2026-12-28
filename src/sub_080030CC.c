u8 sub_080099A8(void *);
u8 sub_080099B4(void *);
void sub_080094BC(void *, s32);
void sub_08002D8C(void *, s32);

struct ObjArr {
    u8 pad[0x1DC];
    s32 arr[1];
    u8 pad2[0xA0];
    void *sub;
    u8 pad3[0x28];
    s32 cnt;
};

void sub_08003188(struct ObjArr *o) {
    s32 ok = 1;
    s32 i;
    for (i = 6; i <= 0xB; i++) {
        if ((sub_080099B4((void *)o->arr[i]) << 24) == 0) {
            ok = 0;
            break;
        }
    }
    if (ok) sub_08002D8C(o, 3);
}

void sub_080030CC(struct ObjArr *o) {
    s32 i;
    if (o->cnt > 0) o->cnt = o->cnt - 1;
    for (i = 0; i < *(s32 *)((u8 *)o->sub + 8); i++) {
        if (o->cnt > 0 || (sub_080099A8((void *)o->arr[i]) << 24) != 0) {
            sub_080094BC(o, i);
        }
    }
}
