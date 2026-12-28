#define MGR ((void *)0x03002158)
typedef struct { s32 f0; void ***arr; s32 f8; s32 count; } List34;
typedef struct { u8 pad[0x108]; s32 counters[8]; } Obj92CA8;
extern u8 sub_08F9755C(u8 *, void *, s32);
extern void *sub_08F98180(s32);
extern void sub_08F8F288(void *, s32, s32);
extern void sub_08F8F658(s32, void *);
extern s32 sub_08F903AC(void **);
extern void *sub_08F90F00(void *, s32, void **, void *, s32, void *);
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

void sub_08F92CA8(u8 *o)
{
    s32 i;
    List34 *l;
    void **p;
    void **e;
    s32 id;
    void *obj;
    void *d;
    u8 status;

    i = 0;
    if (i < *(s32 *)(o + 0x40)) {
        do {
            l = (List34 *)(o + 0x34);
            e = l->arr[i];
            p = e;
            id = sub_08F903AC(e);
            d = MGR;
            if (sub_08F95534(d) == -1) {
                status = sub_08F9755C(o + 0x100, p + 1, 0x7C00);
                if (status == 0) {
                    if (++((Obj92CA8 *)o)->counters[id] > 0xB4 || sub_08F95640(d, id) == 1) {
                        s32 n;
                        ((Obj92CA8 *)o)->counters[id] = status;
                        n = sub_08F954E8(d, id) - 1;
                        if (n < 0) n = 0;
                        sub_08F954DC(d, id, n);
                        if (id == sub_08F954C4(d))
                            sub_08F952CC(o, sub_08F9764C((void *)0x0200E9E4), 0x78);
                        if (sub_08F954E8(d, id) == 0) {
                            obj = sub_08F98180(100);
                            obj = sub_08F90F00(obj, sub_08F903AC(p), p + 1, o + 0x1C, 0x02010AD0, o + 0x64);
                            sub_08F935E0(o + 0x44, obj);
                            sub_08F93630(l, i);
                            i--;
                            if (p != NULL) {
                                void *vt = *p;
                                sub_08F8F288((u8 *)p + *(s16 *)((u8 *)vt + 8), 3, *(s32 *)((u8 *)vt + 0xC));
                            }
                            if (id == sub_08F954C4(d))
                                sub_08F8F658(*(s32 *)(o + 0x30), obj);
                        }
                    }
                }
                if (status == 1)
                    ((Obj92CA8 *)o)->counters[id] = 0;
                sub_08F95638(MGR, id, status);
            }
            i++;
        } while (i < l->count);
    }
}
