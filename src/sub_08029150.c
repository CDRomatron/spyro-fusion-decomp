extern u8 *D_02006FD0;
extern s32 D_02006FD4;
void sortObjectEntriesByKey(void);
void processSortedObjectPairs(void);
struct S150 { u32 unk0; u32 unk4; u8 unk8; };
void sub_08029150(void) {
    s32 n, off;
    struct S150 *p;
    u32 *q;
    s32 *cnt;
    u8 **arr;
    n = 0;
    if (n >= D_02006FD4) goto end;
    arr = &D_02006FD0;
    off = 0;
    cnt = &D_02006FD4;
    loop:
    {
        s32 base = (s32)*arr;
        p = (struct S150 *)(off + base);
    }
    if (p->unk8 != 0)
        q = (u32 *)((u8 *)p->unk4 + 0x1B0);
    else
        q = (u32 *)((u8 *)p->unk4 + 0x1B4);
    p->unk0 = *q;
    off += 0xC;
    n++;
    if (n < *cnt) goto loop;
    end:
    sortObjectEntriesByKey();
    processSortedObjectPairs();
}
