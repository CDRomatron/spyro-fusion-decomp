/* identical to sub_08F717BC (matched), with its names changed by decompdecomp */
void sub_0801B5D0(s32);
void sub_08036DFC(s32);
s32 sub_0801B69C(void) {
    if (*(s32 *)0x030024E8 == 0) {
        sub_0801B5D0(0x030024D0);
        *(s32 *)0x030024E8 = 1;
        sub_08036DFC(0x02006965);
    }
    return 0x030024D0;
}

extern s32 D_030024A8;
extern void *D_030024AC[];
void sub_08F71750(s32 x) {
    s32 n = D_030024A8;
    if (n <= 7) {
        D_030024AC[n] = (void *)x;
        D_030024A8 = n + 1;
    }
}

struct ListB { void *vt; void **data; s32 cap; s32 count; };
void sub_08F71550(struct ListB *l, s32 i, s32 j) {
    if (i != j) {
        void *t = l->data[i];
        l->data[i] = l->data[j];
        l->data[j] = t;
    }
}

s32 sub_08F714E8(void);
void sub_08F7151C(s32, s32);
void sub_08F71534(s32 arg0) {
    s32 r = sub_08F714E8();
    if (r != -1) {
        sub_08F7151C(arg0, r);
    }
}
