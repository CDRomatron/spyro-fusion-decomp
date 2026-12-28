
struct VtE2 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct ObjE2 { struct VtE2 *vt; };
struct ListE2 { s32 f0; struct ObjE2 **data; s32 cap; s32 count; };
s32 sub_08F935FC(struct ListE2 *l, struct ObjE2 *p) {
    s32 ret = -1;
    s32 i = 0;
    s32 n = l->count;
    if (i >= n) goto done;
    {
        struct ObjE2 **data = l->data;
        if (data[0] == p) { ret = 0; goto done; }
    loop:
        i++;
        if (i >= n) goto done;
        if (data[i] != p) goto loop;
        ret = i;
    }
done:
    return ret;
}

s32 sub_08014F20(void);
void sub_08012C78(void *);
void sub_08014900(s32, s32);
s32 sub_08014908(void);
void sub_08014DD0(s32, s32);
void sub_08014048(void *o) {
    u8 m = 0xA;
    sub_08014F20();
    if (sub_08014908() != 0) {
        sub_08014DD0(sub_08014F20(), -m);
        sub_08014900(sub_08014F20(), 4);
        sub_08012C78(o);
    }
}

extern u8 D_02008FD8[];
extern u8 D_0805DB50[];
extern u8 D_0805DBA4[];
void sub_08013728(void *, u8 *, u8 *);
s32 sub_08014BD0(void);
void sub_08014DA4(s32, s32);
s32 sub_08014DFC(void);
void sub_08013FF8(void *o) {
    s32 a;
    sub_08014F20();
    if (sub_08014DFC() == 0) {
        a = sub_08014F20();
        sub_08014F20();
        sub_08014DA4(a, sub_08014BD0());
        sub_08013728(o, D_02008FD8, D_0805DB50);
    } else {
        sub_08013728(o, D_02008FD8, D_0805DBA4);
    }
}

void sub_08014848(void);
s32 sub_080191F4(void);
void sub_080226D4(s32, s32);
void sub_08018F98(void);
void sub_08013F44(void) {
    s32 t;
    sub_08014F20();
    sub_08014848();
    t = sub_080191F4();
    sub_080226D4(t, sub_08014F20());
    sub_08018F98();
}
