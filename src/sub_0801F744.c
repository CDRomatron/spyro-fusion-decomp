extern s32 sub_08011F28(s32);
extern void *sub_0800E40C(void *, s32);
typedef struct { u32 pad; u32 type; } Info;
typedef struct { s32 count; s32 i; } Ctx;
static inline u32 GetType(void *p) { return ((Info *)((u8 *)p + 0x1A0))->type; }
#define CHK(X) do { s32 v = GetType(sub_0800E40C(list, (X))); switch (v) { case 0xF: case 0x10: case 0x11: case 0x12: c.count++; break; } } while (0)

s32 sub_0801F744(u8 *arg0) {
    Ctx c;
    c.count = 0;
    {
        u8 *list = *(u8 **)((u8 *)sub_08011F28(1) + 4);
        s32 n = *(s32 *)(list + 0xC); s32 rem;
        c.i = 0;
        if (c.count >= n) goto p1_done;
        rem = n & 3;
        if (n <= 0) goto p1_res0;
        if (rem == 0) goto p1_main;
        if (rem <= 1) goto p1_res0;
        if (rem <= 2) goto p1_res2;
        CHK(c.i);
        c.i++;
p1_res2:
        CHK(c.i);
        c.i++;
p1_res0:
        CHK(c.i);
        c.i++;
        if (c.i >= n) goto p1_done;
p1_main:
        do {
            CHK(c.i); CHK(c.i + 1); CHK(c.i + 2); CHK(c.i + 3);
            c.i += 4;
        } while (c.i < n);
p1_done:
    }
    {
        u8 *list = *(u8 **)((u8 *)sub_08011F28(1) + 8);
        s32 n = *(s32 *)(list + 0xC); s32 rem;
        c.i = 0;
        if (c.i >= n) goto p2_done;
        rem = n & 3;
        if (n <= 0) goto p2_res0;
        if (rem == 0) goto p2_main;
        if (rem <= 1) goto p2_res0;
        if (rem <= 2) goto p2_res2;
        CHK(c.i);
        c.i++;
p2_res2:
        CHK(c.i);
        c.i++;
p2_res0:
        CHK(c.i);
        c.i++;
        if (c.i >= n) goto p2_done;
p2_main:
        do {
            CHK(c.i); CHK(c.i + 1); CHK(c.i + 2); CHK(c.i + 3);
            c.i += 4;
        } while (c.i < n);
p2_done:
    }
    return c.count;
}
