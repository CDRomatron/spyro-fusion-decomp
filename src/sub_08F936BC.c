/* identical to getObjectListItem (matched), with its names changed by decompdecomp */
typedef struct SpyroArr { s32 unk0; void **unk4; s32 unk8; s32 unkC; } SpyroArr;
typedef struct Elem { u8 pad[0x10]; u8 flag; } Elem;
typedef struct Vec3S { s32 a, b, c; } Vec3S;
void appendToObjectList(void *);
void _0803C250(void *, void *, s32, s32, s32);
void _0803C3D8(void *, void *, s32);

void *sub_08F936BC(SpyroArr *arg0, s32 arg1) {
    return arg0->unk4[arg1];
}

void sub_0800E3C4(SpyroArr *arg0) {
    void **begin;
    void **end;
    s32 n;
    s32 depth;

    if (arg0->unkC != 0) {
        begin = arg0->unk4;
        end = begin + arg0->unkC;
        if (begin != end) {
            n = (s32)(end - begin);
            depth = 0;
            if (n != 1) {
                do {
                    depth++;
                    n >>= 1;
                } while (n != 1);
            }
            _0803C250(begin, end, 0, depth * 2, 0);
            _0803C3D8(begin, end, 0);
        }
    }
}

void appendActiveObjects(SpyroArr *arg0, void *arg1) {
    s32 i;

    for (i = 0; i < arg0->unkC; i++) {
        if (((Elem *)arg0->unk4[i])->flag != 0) {
            appendToObjectList(arg1);
        }
    }
}

Vec3S *sub_0800E380(u8 *arg0, Vec3S *arg1) {
    Vec3S *dst = (Vec3S *)(arg0 + 0x1A0);
    *dst = *arg1;
    return dst + 1;
}
