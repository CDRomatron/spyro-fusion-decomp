#define MGR ((void *)0x03002158)
typedef struct {
    s32 f0;
    void ***arr;
    s32 f8;
    s32 count;
} List34;
void sub_08F95524(void *, s32);
s32 sub_08F903AC(void **);
u8 *sub_08F903B8(void **);
s32 sub_08F95654(void *, s32);
s32 sub_08F954E8(void *, s32);
void sub_08F954DC(void *, s32, s32);
void sub_08F95648(void *, s32, s32);
s32 sub_08F95534(void *);
void *sub_08F98180(s32);
void *sub_08F90F00(void *, s32, void **, void *, s32, void *);
void sub_08F935E0(void *, void *);
void sub_08F93630(void *, s32);
void sub_08F8F288(void *, s32, s32);
s32 sub_08F954C4(void *);
void sub_08F8F658(s32, void *);
void sub_08F96744(void *, s32);

inline static void Tick(void *d, s32 id, s32 n)
{
    sub_08F954DC(d, id, sub_08F954E8(d, id) - 1);
    sub_08F95648(d, id, n);
}

void sub_08F968AC(u8 *o)
{
    s32 i;
    List34 *l;
    void **p;
    void **e;
    s32 id;
    void *obj;

    sub_08F95524(MGR, -1);
    i = 0;
    if (i < *(s32 *)(o + 0x40)) {
        do {
            l = (List34 *)(o + 0x34);
            e = l->arr[i];
            p = e;
            id = sub_08F903AC(p);
            if (*sub_08F903B8(p) & 1)
                sub_08F95524(MGR, sub_08F95654(MGR, id));
            {
                void *d = MGR;
                if (sub_08F95654(d, id) <= 0) {
                    u8 *q;
                    s32 m;
                    Tick(d, id, 0x12C);
                    q = sub_08F903B8(p);
                    m = *q;
                    *q = m & -2;
                    if (sub_08F954E8(d, id) <= 0 && sub_08F95534(d) == -1) {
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
            i++;
        } while (i < l->count);
    }
    if (sub_08F95534(MGR) == -1)
        sub_08F96744(o, 0);
}
