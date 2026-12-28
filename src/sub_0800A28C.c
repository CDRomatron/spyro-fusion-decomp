typedef struct { s32 w0, w1; } Entry;
typedef struct { s32 a, b, c; } S12;
typedef struct { s32 x, y, id; } Rec;
typedef struct { u8 pad[0x5C]; s32 f5C; s32 f60; s32 f64; long f68; u8 f6C, f6D, f6E; } Obj;
extern Rec *D_02000EE0[];
extern const s32 D_0805F364;
extern const S12 D_0805DA28;
void *sub_08014F20(void); s32 sub_08014E0C(void *);
void *sub_08036DAC(s32); void sub_08036DA4(void *);
void *memset(void *, s32, u32);
s32 func_0800E42C(s32, Entry *, void *);
void sub_08012044(s32, s32);
void sub_08011CFC(void *); void sub_0801206C(void);
void sub_0800A28C(Obj *o) {
    S12 s1;
    S12 s2;
    Entry *arr;
    s32 i, count, h, r, v;
    o->f5C = 0; o->f60 = 0x7800;
    o->f6C = 0; o->f6D = 0; o->f6E = 1;
    h = sub_08014E0C(sub_08014F20());
    count = 0;
    while (D_02000EE0[h * D_0805F364 + o->f68 - 1][count++].x != -1);
    count--;
    arr = sub_08036DAC(count * 8);
    memset(&s1, 0, 0xC);
    for (i = 0; i < count; i++) {
        switch (D_02000EE0[h * D_0805F364 + o->f68 - 1][i].x) {
        case 1: v = 0x30; break;
        case 2: v = 0x54; break;
        case 3: v = 0x78; break;
        case 4: v = 0x9C; break;
        case 5: v = 0xC0; break;
        default: v = D_02000EE0[h * D_0805F364 + o->f68 - 1][i].x; break;
        }
        arr[i].w0 = v << 8;
        v = D_02000EE0[h * D_0805F364 + o->f68 - 1][i].y;
        switch (v) {
        case 1: v = 0x14; break;
        case 2: v = 0x32; break;
        case 3: v = 0x50; break;
        }
        arr[i].w1 = v << 8;
        r = func_0800E42C(D_02000EE0[h * D_0805F364 + o->f68 - 1][i].id, &arr[i], &s1);
        if (r != 0) sub_08012044(r, D_02000EE0[h * D_0805F364 + o->f68 - 1][i].id);
    }
    if (arr != NULL) sub_08036DA4(arr);
    s2 = D_0805DA28;
    sub_08011CFC(&s2);
    sub_0801206C();
}
