extern u8 sub_08F9755C(u8 *, void *, s32);
extern void *sub_08F98180(s32);
extern void sub_08F8F288(u8 *, s32, s32);
extern void sub_08F8F658(s32, void *);
extern s32 sub_08F903AC(u8 *);
extern void *sub_08F90F00(void *, s32, void *, void *, s32, void *);
extern void sub_08F935E0(void *, void *);
extern void sub_08F93630(void *, s32);
extern void sub_08F952CC(u8 *, s32, s32);
extern s32 sub_08F954C4(void *);
extern void sub_08F954DC(void *, s32, s32);
extern s32 sub_08F954E8(void *, s32);
extern s32 sub_08F95534(void *);
extern void sub_08F95638(void *, s32, s32);
extern u8 sub_08F95640(void *, s32);
extern s32 sub_08F9764C(void *);
typedef struct { s32 f0; u8 **arr; s32 f8; s32 count; } List34;
#define MGR ((void *)0x03002158)

void sub_08F92CA8(u8 *o) {
    s32 i;
    List34 *l;
    u8 *obj;
    s32 id;
    u8 status;
    void *pos;
    void *res;

    i = 0;
    if (i >= *(s32 *)(o + 0x40)) return;
loop:
    l = (List34 *)(o + 0x34);
    obj = l->arr[i];
    id = sub_08F903AC(obj);
    {
        void *d = MGR;
        if (sub_08F95534(d) != -1) goto next;
        pos = obj + 4;
        status = sub_08F9755C(o + 0x100, pos, 0x7C00);
        if (status == 0) {
            s32 *counter = (s32 *)(o + 0x108) + id;
            if (++*counter > 0xB4 || sub_08F95640(d, id) == 1) {
                s32 n;
                *counter = status;
                n = sub_08F954E8(d, id) - 1;
                if (n < 0) n = 0;
                sub_08F954DC(d, id, n);
                if (id == sub_08F954C4(d)) {
                    sub_08F952CC(o, sub_08F9764C((void *)0x0200E9E4), 0x78);
                }
                if (sub_08F954E8(d, id) == 0) {
                    res = sub_08F98180(100);
                    res = sub_08F90F00(res, sub_08F903AC(obj), pos, o + 0x1C, 0x02010AD0, o + 0x64);
                    sub_08F935E0(o + 0x44, res);
                    sub_08F93630(l, i);
                    i--;
                    if (obj != NULL) {
                        u8 *hdr = *(u8 **)obj;
                        sub_08F8F288(obj + *(s16 *)(hdr + 8), 3, *(s32 *)(hdr + 0xC));
                    }
                    if (id == sub_08F954C4(d)) {
                        sub_08F8F658(*(s32 *)(o + 0x30), res);
                    }
                }
            }
        }
        if (status == 1) {
            *((s32 *)(o + 0x108) + id) = 0;
        }
        sub_08F95638(MGR, id, status);
    }
next:
    i++;
    if (i < l->count) goto loop;
}
