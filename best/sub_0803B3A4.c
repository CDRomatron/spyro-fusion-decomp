void sub_08000274(s32);
void sub_08036DFC(void *);
void sub_0803B37C(void);
void sub_0803B3A4(void) {
    s32 *p;
    s32 *q;
    s32 v;
    s32 n;
    p = (s32 *)0x0803C730;
    v = *p;
    if (v == -1) {
        v = 0;
        if (p[1] != 0) {
            p++;
            do { p++; v++; } while (*p != 0);
        }
    }
    n = v;
    if (n != 0) {
        q = (s32 *)0x0803C730 + n;
        do { sub_08000274(*q); q--; n--; } while (n != 0);
    }
    sub_08036DFC(&sub_0803B37C);
}

u8 sub_0800D94C(void);
struct VEntry0c { s16 delta; s16 idx; void (*fn)(void *); };
void sub_0801FF78(void *arg0) {
    u8 v;
    struct VEntry0c *e;
    v = sub_0800D94C();
    if (v != 0) {
        if (*(u8 *)*(u8 **)((u8 *)arg0 + 0x1C0) == 0) return;
        e = (struct VEntry0c *)((u8 *)*(void **)arg0 + 0x130);
        e->fn((u8 *)arg0 + e->delta);
        v = 0;
    }
    *(s32 *)((u8 *)arg0 + 0x1A4) = v;
}
