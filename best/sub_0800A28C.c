typedef struct { s32 w0, w1; } Entry;
typedef struct { s32 a, b, c; } S12;
typedef struct { S12 s1; S12 s2; Entry *arr; S12 *ps2; } Frame;
extern s32 * volatile D_02000EE0[];
extern volatile s32 D_0805F364;
void *sub_08014F20(void); s32 sub_08014E0C(void *);
void *sub_08036DAC(s32); void sub_08036DA4(void *);
void sub_0803BCFC(void *, s32, s32);
s32 func_0800E42C(s32, Entry *, void *);
void sub_08012044(s32, s32);
void sub_08011CFC(void *); void sub_0801206C(void);
void sub_0800A28C(u8 *o) {
    Frame f;
    s32 i, count, v1, v2, *node;
    s32 first, neg1, cv;
    *(s32 *)(o + 0x5C) = 0; *(s32 *)(o + 0x60) = 0xF0 << 7;
    o[0x6C] = 0; o[0x6D] = 0; o[0x6E] = 1;
    { s32 h = sub_08014E0C(sub_08014F20());
      node = D_02000EE0[h * D_0805F364 + *(s32 *)(o + 0x68) - 1];
      first = *node; neg1 = -1;
      count = 1; f.ps2 = &f.s2;
      if (first != neg1) {
          s32 *q = node + 3;
          do { cv = *q; q += 3; count++; } while (cv != neg1);
      }
      count--;
      f.arr = sub_08036DAC(count * 8);
      sub_0803BCFC(&f.s1, 0, 0xC);
      for (i = 0; i < count; i++) {
          node = D_02000EE0[h * D_0805F364 + *(s32 *)(o + 0x68) - 1] + i * 3;
          switch (node[0]) {
          case 1: v1 = 0x30; break;
          case 2: v1 = 0x54; break;
          case 3: v1 = 0x78; break;
          case 4: v1 = 0x9C; break;
          case 5: v1 = 0xC0; break;
          default: v1 = node[0]; break;
          }
          f.arr[i].w0 = v1 << 8;
          v2 = D_02000EE0[h * D_0805F364 + *(s32 *)(o + 0x68) - 1][i*3+1];
          switch (v2) {
          case 1: v2 = 0x14; break;
          case 2: v2 = 0x32; break;
          case 3: v2 = 0x50; break;
          }
          f.arr[i].w1 = v2 << 8;
          { s32 r = func_0800E42C(D_02000EE0[h * D_0805F364 + *(s32 *)(o + 0x68) - 1][i*3+2], &f.arr[i], &f.s1);
            if (r != 0) sub_08012044(r, D_02000EE0[h * D_0805F364 + *(s32 *)(o + 0x68) - 1][i*3+2]); }
      }
      if (f.arr != NULL) sub_08036DA4(f.arr);
      *f.ps2 = *(S12 *)0x0805DA28;
      sub_08011CFC(f.ps2);
      sub_0801206C();
    }
}
