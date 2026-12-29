typedef struct { s32 a, b, c; } Rec;
extern s32 D_02006FD4;
extern Rec *D_02006FD0;
/**
 * Sorts the global object entry list in ascending order of the first field using insertion sort.
 */
void sortObjectEntriesByKey(void) {
    s32 i, j;
    Rec tmp;
    for (i = 1; i < D_02006FD4; i++) {
        tmp = D_02006FD0[i];
        for (j = i; tmp.a < D_02006FD0[j-1].a && j != 0; j--)
            D_02006FD0[j] = D_02006FD0[j-1];
        if (j != i) D_02006FD0[j] = tmp;
    }
}
