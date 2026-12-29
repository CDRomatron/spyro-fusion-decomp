typedef struct {
    u8 p[0x5C];
    void **src;
    u8 q[0x14];
    void *slots[10][3];
    u8 padEC[8];
    s32 scrollColumn;
    s32 sourceStride;
    s32 pad;
    s32 rowCount;
    s32 visibleColumns;
} Obj;

/**
 * Scrolls a card grid forward by one column, shifting visible slots left and loading the new
 * rightmost column from the source list.
 */
void scrollCardGridForward(Obj *obj)
{
    s32 col;
    s32 row;
    for (col = 0; col < obj->visibleColumns - 1; col++) {
        s32 r;
        for (r = 0; r < obj->rowCount; r++)
            obj->slots[r][col] = obj->slots[r][col + 1];
    }
    obj->scrollColumn++;
    for (row = 0; row < obj->rowCount; row++)
        obj->slots[row][obj->visibleColumns - 1] = obj->src[(obj->scrollColumn + obj->visibleColumns - 1) * obj->sourceStride + row];
}
