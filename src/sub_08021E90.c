typedef struct { s32 a, b, kind; } Entry;
extern Entry D_0805F898[];
extern s32 D_0805F870[];
extern u8 D_0805DCF4[];

typedef struct {
    u8 pad[0x38];
    s32 sel;
    s32 avail[5];
} Menu;

typedef struct { s32 sel; s32 idx; } Result;

s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);
u8 sub_08007348(void *, s32);
Result *sub_08014BB8(void *);
void *sub_08014BC0(void *);
void *sub_08014F20(void);
void sub_08019578(Menu *, u8 *);
void sub_0801B5F8(void *);

void sub_08021E90(Menu *m, u8 *keys) {
    s32 d = 0;
    s32 k = *keys;

    if (k & 0x20)
        d = -1;
    if (k & 0x10)
        d = 1;
    if (m->sel != 5) {
        u8 b = k;
        if (d != 0) {
            do {
                m->sel += d;
                if (m->sel < 0)
                    m->sel = 4;
                if (m->sel > 4)
                    m->sel = 0;
            } while (m->avail[m->sel] == 0);
        }
        if (*keys & 1) {
            void *save = sub_08014BC0(sub_08014F20());
            Result *r = sub_08014BB8(sub_08014F20());
            s32 n = sub_0800026A(sub_08000222(), m->avail[m->sel]);
            s32 found = -1;
            s32 i;
            for (i = 0; i < 200; i++) {
                if (sub_08007348(save, i) && D_0805F870[D_0805F898[i].kind] - 1 == m->sel) {
                    if (--n < 0) {
                        found = i;
                        break;
                    }
                }
            }
            r->sel = m->sel + 1;
            r->idx = found;
            sub_0801B5F8(D_0805DCF4);
        }
    }
    sub_08019578(m, keys);
}
