void _call_via_r1(void *a, void *fn);
void sub_0801B470(u8 *o);

typedef struct { u8 *pad[1]; u8 **items; s32 count; } T50;

static inline void CallItem(u8 **tbl, s32 idx) {
    u8 *obj = tbl[idx];
    u8 *vt = *(u8 **)obj;
    _call_via_r1(obj + *(s16 *)(vt + 0x18), *(s32 *)(vt + 0x1C));
}

void sub_08026968(u8 *o) {
    s32 mode = *(s32 *)(o + 0x68);
    s32 i, n;
    u8 **tbl;

    if ((u32)mode > 8) goto def;
    if (mode != 5 && mode != 6 && mode != 8) goto def;
    return;

def:
    tbl = ((T50 *)(*(u8 **)(o + 0x50)))->items;
    CallItem(tbl, *(s32 *)(o + 0x70));
    i = 0;
    n = ((T50 *)(*(u8 **)(o + 0x50)))->count;
    for (; i < n; i++) {
        if (i == *(s32 *)(o + 0x70) || i == *(s32 *)(o + 0x74)) continue;
        CallItem(tbl, i);
    }
    CallItem(tbl, *(s32 *)(o + 0x74));
    sub_0801B470(o);
}
