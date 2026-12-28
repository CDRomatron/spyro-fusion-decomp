typedef struct { s32 a, b, c, d; } S9531C;
#define gS9531C (*(S9531C *)0x03002148)
static inline void S9531C_Set(S9531C *p, s32 z, s32 s) {
    p->a = z;
    p->b = z;
    p->c = s;
    p->d = s;
}
void sub_08F9531C(void) {
    S9531C_Set(&gS9531C, 0, 0x20000);
}
