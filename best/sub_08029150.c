struct S296D0_Inner { u8 pad0[0x18]; s16 f18; u8 pad1A[2]; s32 f1C; };
struct S296D0_Outer { u8 pad0[0x38]; void *p38; void *p3C; void *p40; void *p44; };
void sub_08000278(void *, s32);
void sub_0801B470(void *);
static inline void call78(void *a) {
    struct S296D0_Inner *b = *(struct S296D0_Inner **)a;
    sub_08000278((u8 *)a + b->f18, b->f1C);
}
void sub_080296D0(struct S296D0_Outer *arg) {
    call78(arg->p3C);
    call78(arg->p38);
    call78(arg->p44);
    call78(arg->p40);
    sub_0801B470(arg);
}

extern u8 *D_02006FD0;
extern s32 D_02006FD4;
void sub_0802919C(void);
void sub_08029300(void);
struct S150 { u32 unk0; u32 unk4; u8 unk8; };
void sub_08029150(void) {
    s32 n, off;
    struct S150 *p;
    u32 *q;
    n = 0;
    if (n >= D_02006FD4) goto end;
    off = 0;
    loop:
    p = (struct S150 *)(off + D_02006FD0);
    if (p->unk8 != 0)
        q = (u32 *)((u8 *)p->unk4 + 0x1B0);
    else
        q = (u32 *)((u8 *)p->unk4 + 0x1B4);
    p->unk0 = *q;
    off += 0xC;
    n++;
    if (n < D_02006FD4) goto loop;
    end:
    sub_0802919C();
    sub_08029300();
}
