extern u8 D_02003758[];
void *sub_08036DAC(s32);

typedef struct {
    void *vt;
    void *buf;
    s32 cap;
    s32 count;
} Vec0801B3BC;

Vec0801B3BC *sub_0801B3BC(Vec0801B3BC *a, s32 n) {
    a->vt = D_02003758;
    a->cap = n;
    a->count = 0;
    a->buf = sub_08036DAC(n * 4);
    return a;
}
