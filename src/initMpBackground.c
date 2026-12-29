typedef struct { s32 a, b; } V2;
typedef struct { s32 a, b; } Pair;
typedef struct { void *vt; void *objs[4]; Pair pairs[4]; V2 v; s32 count; } Obj6D;
typedef struct { s32 f0; s32 f4; s32 arr[4]; } Def6D;
extern u8 D_030007DC[];
extern u8 D_03001D28[];
extern V2 D_0200E424;
extern u8 D_03002768[];
void sub_08F78DB8(void *o);
void sub_08F6D2FC(void *a, s32 b);
void sub_08F7526C(s32 a);
void sub_08F75284(void);
void sub_08F75350(void);
void unpackCompressedData(s32 a, s32 b);
s32 allocateMpObject(s32 size);
void *sub_08F6C200(s32 a, s32 b, s32 c, s32 d, s32 e);
void sub_08F7525C(void);
void sub_08F71A24(void *a, s32 b, s32 c, s32 d);
void sub_08F6D798(Obj6D *o);

/**
 * Initializes a multiplayer background object from a definition: sets up state and vtable, counts
 * active slots, loads tile graphics, creates per-slot child objects, and refreshes the layout.
 */
Obj6D *initMpBackground(Obj6D *bg, Def6D *def)
{
    s32 tileBase;
    s32 i, j;
    s32 *entryPtr;
    sub_08F78DB8(bg);
    bg->vt = D_030007DC;
    sub_08F6D2FC(D_03001D28, 0);
    sub_08F7526C(0);
    sub_08F75284();
    sub_08F75350();
    bg->count = 0;
    j = 0;
loop1:
    bg->pairs[j].a = 0;
    bg->pairs[j].b = 0;
    if (def->arr[j] != 0)
        bg->count++;
    j++;
    if (j <= 3)
        goto loop1;
    bg->v = D_0200E424;
    unpackCompressedData(0x6000000, def->f0);
    i = 0;
    if (i < bg->count) {
        s32 offset;
        entryPtr = def->arr;
    loop2:
        {
            void **slot;
            s32 baseAddr;
            offset = i * 4;
            baseAddr = (s32)bg->objs;
            slot = (void **)(baseAddr + offset);
            *slot = sub_08F6C200(allocateMpObject(0xC), i, *entryPtr++, 0, i + 0x1C);
        }
        i++;
        if (i < bg->count)
            goto loop2;
    }
    sub_08F7525C();
    tileBase = def->f4;
    sub_08F71A24(D_03002768, tileBase, 0, 0x10);
    sub_08F6D798(bg);
    return bg;
}
