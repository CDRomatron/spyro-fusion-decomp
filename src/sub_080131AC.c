struct Sub131 { s32 a, b, c; };
struct Row131 { struct Sub131 sub[5]; };
extern struct Row131 D_080DBBAC[];
extern s32 sub_08014BE8(u8 *, s32, s32, u8);
s32 sub_08014E08(void);
s32 sub_08014E0C(void);
s32 sub_08014F20(void);
void sub_08014DA4(s32, s32);

void sub_080131AC(u8 *arg0) {
    s32 a, b, c;
    struct Row131 *tbl;
    sub_08014F20();
    a = sub_08014E0C();
    sub_08014F20();
    b = sub_08014E08();
    c = sub_08014BE8(sub_08014F20(), a, b, 0);
    if (c < 0) c = 0;
    if (c > 3) c = 3;
    if (c > 1) {
        tbl = D_080DBBAC;
        {
            struct Row131 *row = &tbl[a];
            if (row->sub[0].a != -1) {
                s32 off = (c - 1) * 4;
                s32 base = (s32)row;
                s32 *p = (s32 *)(off + base);
                while (row->sub[0].a != -1) {
                    if (row->sub[0].a == b) {
                        sub_08014DA4(sub_08014F20(), *p);
                        return;
                    }
                    row = (struct Row131 *)((u8 *)row + 0xC);
                    p += 3;
                }
            }
        }
    }
}
