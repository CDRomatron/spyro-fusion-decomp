typedef struct { u8 b; } __attribute__((packed)) Byte1;
void sub_08F95524(s32, s32);
s32 sub_08F903AC(void **);
u8 *sub_08F903B8(void **);
s32 sub_08F95654(s32, s32);
s32 sub_08F954E8(s32, s32);
void sub_08F954DC(s32, s32, s32);
void sub_08F95648(s32, s32, s32);
s32 sub_08F95534(s32);
void *_08F98180(s32);
void *sub_08F90F00(s32, s32, void **, void *, s32, void *);
void sub_08F935E0(void *, s32);
void sub_08F93630(void *, s32);
void sub_08F8F288(void *, s32, s32);
s32 sub_08F954C4(s32);
void sub_08F8F658(s32, s32);
void _08F96744(void *, s32);

void sub_08F968AC(u8 *o)
{
    s32 i;
    void **arr;
    void **p;
    s32 r6;
    s32 r4;
    u8 *q;

    sub_08F95524(0x03002158, -1);
    i = 0;
    if (i < *(s32 *)(o + 0x40)) {
        do {
            arr = *(void ***)(o + 0x38);
            p = (void **)arr[i];
            r6 = sub_08F903AC(p);
            q = sub_08F903B8(p);
            if ((*q & 1) != 0) {
                sub_08F95524(0x03002158, sub_08F95654(0x03002158, r6));
            }
            if (sub_08F95654(0x03002158, r6) <= 0) {
                sub_08F954DC(0x03002158, r6, sub_08F954E8(0x03002158, r6) - 1);
                sub_08F95648(0x03002158, r6, 0x12C);
                q = sub_08F903B8(p);
                *q &= ~1;
                if (sub_08F954E8(0x03002158, r6) <= 0 && sub_08F95534(0x03002158) == -1) {
                    r4 = (s32)_08F98180(0x64);
                    q = sub_08F903B8(p);
                    r4 = (s32)sub_08F90F00(r4, sub_08F903AC(p), (void **)((u8 *)p + 4), o + 0x1C, 0x02010AD0, o + 0x64);
                    sub_08F935E0(o + 0x44, r4);
                    sub_08F93630(o + 0x34, i);
                    i--;
                    if (p != NULL) {
                        void *vt = *p;
                        sub_08F8F288((u8 *)p + *(s16 *)((u8 *)vt + 8), 3, *(s32 *)((u8 *)vt + 0xC));
                    }
                    if (r6 == sub_08F954C4(0x03002158)) {
                        sub_08F8F658(*(s32 *)(o + 0x30), r4);
                    }
                }
            }
            i++;
        } while (i < *(s32 *)(o + 0x34 + 0xC));
    }
    if (sub_08F95534(0x03002158) == -1) {
        _08F96744(o, 0);
    }
}
