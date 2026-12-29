typedef struct { u8 pad[0x18]; s16 delta; s16 pad2; s32 idx; } VTable;
typedef struct { VTable *vt; } VObj;
typedef struct { s32 f0; VObj **items; s32 cap; s32 count; } PtrArr;
extern void sub_08F8F284(void *, s32);
void sub_08F935B8(PtrArr *a) {
    s32 i;
    for (i = 0; i < a->count; i++) {
        VObj *o = a->items[i];
        sub_08F8F284((u8 *)o + o->vt->delta, o->vt->idx);
    }
}

void mpResetAssetArchive(void *o) { *(s32 *)((u8 *)o + 0x10) = 0; }
s32 sub_08F94250(void *o) { return *(s32 *)((u8 *)o + 0x10); }

extern void sub_08F96D1C(void *, s32 *);
typedef struct { s32 a, b; } Pair;
void sub_08F944D4(u8 *a, s32 i, s32 j, s32 d) {
    void *e = *(void **)(*(u8 **)(a + 0x68) + j * 4);
    Pair *p = (Pair *)(a + i * 8 + 0x100);
    Pair t = *p;
    t.a += d;
    t.b += d;
    sub_08F96D1C(e, &t);
    *(s32 *)((u8 *)e + 0x18) = 4;
}
