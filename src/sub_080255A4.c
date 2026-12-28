extern u8 D_080D26A4[];
extern u8 D_080D26A8[];
extern u8 D_080D26AC[];
s32 sub_0801980C(void *);
void *sub_08032E98(void *);
void sub_0802D18C(void *, void *);

typedef struct {
    u8 pad[0x38];
    void *m38;
} Obj38;

void sub_080255A4(Obj38 *o) {
    switch (sub_0801980C(o)) {
    case 0:
        sub_0802D18C(o->m38, sub_08032E98(D_080D26A4));
        break;
    case 1:
        sub_0802D18C(o->m38, sub_08032E98(D_080D26A8));
        break;
    case 2:
        sub_0802D18C(o->m38, sub_08032E98(D_080D26AC));
        break;
    }
}
