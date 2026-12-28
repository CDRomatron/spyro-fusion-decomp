extern s32 sub_080096B0(void);
extern void sub_08009778(void *, s32);
extern void sub_080031C0(void *);
extern void sub_08003124(void *);
extern void sub_08003188(void *);
extern void sub_08003120(void *);

struct O3234 { u8 pad[0x29C]; s32 f29C; s32 f2A0; };

void sub_08003234(struct O3234 *arg0) {
    if ((sub_080096B0() << 24) != 0) {
        switch (arg0->f2A0) {
        case 0: sub_08009778(arg0, 0xB); break;
        case 1: sub_08009778(arg0, 0x11); break;
        case 2: sub_08009778(arg0, 1); break;
        }
        arg0->f29C = 0;
    }
    switch (arg0->f2A0) {
    case 0: sub_080031C0(arg0); break;
    case 1: sub_08003124(arg0); break;
    case 2: sub_08003188(arg0); break;
    case 3: sub_08003120(arg0); break;
    }
}
