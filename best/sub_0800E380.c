typedef struct { s32 unk0; void **unk4; s32 unk8; s32 unkC; } SpyroArr;
typedef struct { u8 pad[0x10]; u8 flag; } Elem;
typedef struct { s32 a, b, c; } Vec3;

extern u32 D_02002AC0;
void sub_0801B3BC(void *a, s32 n);
void *sub_0800E418(void *a, s32 n) {
    sub_0801B3BC(a, n);
    *(u32 *)a = (u32)&D_02002AC0;
    return a;
}

void sub_0803C250(void *, void *, s32, s32, s32);
void sub_0803C3D8(void *, void *, s32);
void sub_0800E3C4(SpyroArr *arg0) {
    void **begin;
    void **end;
    s32 n;
    s32 depth;
    if (arg0->unkC != 0) {
        end = (void **)((u32)arg0->unkC * 4 + (u32)arg0->unk4);
        begin = arg0->unk4;
        if (begin != end) {
            n = end - begin;
            depth = 0;
            if (n != 1) {
                do { depth++; n >>= 1; } while (n != 1);
            }
            sub_0803C250(begin, end, 0, depth * 2, 0);
            sub_0803C3D8(begin, end, 0);
        }
    }
}

void sub_0801B2F4(void *);
void sub_0800E39C(SpyroArr *arg0, void *arg1) {
    s32 i;
    s32 nv;
    for (i = 0; i < arg0->unkC; i++) {
        nv = i;
        i = ((Elem *)arg0->unk4[nv])->flag;
        if (i != 0) sub_0801B2F4(arg1);
    }
}

void sub_0800E380(u8 *arg0, Vec3 *arg1) {
    *(Vec3 *)(arg0 + 0x1A0) = *arg1;
}
