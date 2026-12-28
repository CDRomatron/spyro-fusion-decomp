s32 sub_08F72754(s32, s32);
s32 sub_08F72764(s32, s32);
void *sub_08F76148(s32);
void sub_08F76158(s32, void *, s32);
s32 sub_08F6CFF0(s32);
void sub_08F6CF14(void *, s32);
void sub_08F6D5B4(void *);
extern void *D_03000644;
extern void *D_0300065C;
extern void *D_03003110[];
extern void *D_03003120;

static inline void LoadRes(s32 res, s32 idx, void **dst) {
    s32 src = sub_08F72754(res, idx);
    s32 size = sub_08F72764(res, idx);
    void *p = sub_08F76148(size);
    *dst = p;
    sub_08F76158(src, p, (size / 2) & 0x1FFFFF);
}

static inline void LoadObj(s32 res, s32 idx, void **dst) {
    s32 d = sub_08F72754(res, idx);
    *dst = sub_08F76148(sub_08F6CFF0(d));
    sub_08F6CF14(*dst, d);
    *(s32 *)*dst = 0x8000;
    sub_08F6D5B4(*dst);
}

void sub_08F75B9C(s32 res, s32 n) {
    s32 i;
    void **g;
    {
        s32 src = sub_08F72754(res, 6);
        s32 size = sub_08F72764(res, 6);
        void *p;
        g = (void **)0x03000674;
        p = sub_08F76148(size);
        g[0] = p;
        sub_08F76158(src, p, (size / 2) & 0x1FFFFF);
    }
    {
        s32 src = sub_08F72754(res, 7);
        s32 size = sub_08F72764(res, 7);
        void **dst = &D_03000644;
        void *p = sub_08F76148(size);
        *dst = p;
        sub_08F76158(src, p, (size / 2) & 0x1FFFFF);
    }
    {
        s32 src = sub_08F72754(res, 8);
        s32 size = sub_08F72764(res, 8);
        void **dst = &D_0300065C;
        void *p = sub_08F76148(size);
        *dst = p;
        sub_08F76158(src, p, (size / 2) & 0x1FFFFF);
    }
    LoadRes(res, 9, &g[1]);
    i = 0;
    if (i < n) {
    loop:
        {
        s32 d = sub_08F72754(res, i + 1);
        s32 sz = sub_08F6CFF0(d);
        void **base = D_03003110;
        void **dst = &base[i];
        *dst = sub_08F76148(sz);
        sub_08F6CF14(*dst, d);
        *(s32 *)*dst = 0x8000;
        sub_08F6D5B4(*dst);
        }
        i++;
        if (i < n) goto loop;
    }
    {
        s32 d = sub_08F72754(res, 5);
        s32 sz = sub_08F6CFF0(d);
        void **dst = &D_03003120;
        *dst = sub_08F76148(sz);
        sub_08F6CF14(*dst, d);
        *(s32 *)*dst = 0x8000;
        sub_08F6D5B4(*dst);
    }
}
