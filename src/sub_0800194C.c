typedef struct { u8 pad[0x16]; u8 f16; } G;
typedef struct { u8 pad[0xC]; s32 a[4]; s32 b[4]; } O;
s32 sub_080181D0(s32);
s32 sub_08018194(s32, s32 *);
void sub_0800194C(O *o) {
    s32 v;
    s32 i;
    for (i = 0; i < 4; i++) {
        if (sub_080181D0(i) == 3) {
            s32 none;
            sub_08018194(i, &v);
            ((G *)0x020000C8)->f16 |= v;
            sub_08018194(i, &o->a[i]);
            sub_08018194(i, &o->b[i]);
            none = 0x1FFF;
            if (o->a[i] == none) o->a[i] = 0;
            if (o->b[i] == none) o->b[i] = -1;
        }
    }
}
