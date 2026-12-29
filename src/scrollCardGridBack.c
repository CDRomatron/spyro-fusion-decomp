typedef struct { u8 p[0x5C]; void **src; u8 q[0x14]; void *slots[10][3]; u8 padEC[8]; s32 fF4; s32 fF8; s32 pad; s32 f100; s32 f104; } Obj;

/**
 * Scrolls the card grid one column backward by shifting visible columns and refilling the first column
 * from the source list.
 */
void scrollCardGridBack(Obj *grid)
{
    s32 col;
    s32 rowIndex;
    for (col = grid->f104 - 1; col > 0; col--) {
        s32 row;
        for (row = 0; row < grid->f100; row++)
            grid->slots[row][col] = grid->slots[row][col - 1];
    }
    grid->fF4--;
    for (rowIndex = 0; rowIndex < grid->f100; rowIndex++)
        grid->slots[rowIndex][0] = grid->src[grid->fF4 * grid->fF8 + rowIndex];
}
