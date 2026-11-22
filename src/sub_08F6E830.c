extern u8 D_03002368[];
s32 sub_08F6EB3C(void *);
s32 sub_08F72C44(void *);
s32 sub_08F74D00(void *);
typedef struct { s32 unk0; void **list; s32 unk8; s32 count; } List30;
typedef struct { u8 pad[0x30]; List30 l; } O6E830;
void *sub_08F6E830(O6E830 *a) {
    s32 i = 0;
    List30 *l;
    void *e;
    if (i >= a->l.count) goto end;
loop:
    l = &a->l;
    e = l->list[i];
    if (sub_08F74D00(e) == 1) {
        s32 v = sub_08F72C44(e);
        if (v == sub_08F6EB3C(D_03002368))
            return e;
    }
    i++;
    if (i < l->count) goto loop;
end:
    return 0;
}
