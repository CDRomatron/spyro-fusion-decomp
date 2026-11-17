void sub_08007EE0(void *o);
s32 sub_080087AC(void *o);
void sub_080076D4(s32 a, s32 b);

typedef struct Obj {
    u8 pad0[0x5C];
    void **src;
    u8 pad60[0x74 - 0x60];
    void *m74[3][3];
    u8 pad98[0xE8 - 0x98];
    s32 fE8[4];
    s32 stride;
    s32 fFC;
    s32 rows;
    s32 cols;
} Obj;

static inline void Reset(Obj *o)
{
    o->fE8[0] = 0;
    o->fE8[1] = 0;
    o->fE8[2] = 0;
    o->fE8[3] = 0;
    o->rows = 0;
    o->cols = 0;
}

void sub_08007F90(Obj *o)
{
    s32 i, j;
    Reset(o);
    sub_08007EE0(o);
    for (i = 0; i < o->rows; i++) {
        for (j = 0; j < o->cols; j++) {
            o->m74[i][j] = o->src[j * o->stride + i];
        }
    }
    sub_080076D4(sub_080087AC(o), 1);
}
