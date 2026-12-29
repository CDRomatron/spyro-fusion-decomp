typedef struct {
    u8 pad0[0xC];
    s32 vals[8];
    s32 rel[4];
    u8 pad3C[0x58 - 0x3C];
    s32 count;
} Obj95700;
u8 mpHasRiskedItems(Obj95700 *);
void mpInitHandicaps(Obj95700 *o) {
    s32 i;
    s32 min;
    s32 n;
    s32 j;
    s32 *rel;
    i = 0;
loop1:
    {
        s32 off = i * 4;
        rel = o->rel;
        *(s32 *)((u8 *)rel + off) = 0;
    }
    i++;
    if (i <= 3) goto loop1;
    if (mpHasRiskedItems(o)) {
        min = o->vals[0];
        i = 1;
        n = o->count;
        if (i < n) {
        loop2:
            if (min > o->vals[i])
                min = o->vals[i];
            i++;
            if (i < n) goto loop2;
        }
        j = 0;
        goto test3;
    loop3:
        {
            s32 *d = (s32 *)((u8 *)rel + j * 4);
            *d = o->vals[j] - min;
        }
        j++;
    test3:
        if (j < o->count) goto loop3;
    }
}
