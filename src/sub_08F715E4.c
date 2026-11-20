extern void sub_08F71640(s32, u8 *);
extern void sub_08F76140(void *);
extern u8 D_03000CB4[];
extern u8 D_03000744[];
void sub_08F715E4(u8 *o, s32 a) {
    u8 *n, *end, *next;
    *(u32 *)o = (u32)&D_03000CB4;
    n = *(u8 **)(o + 0xC);
    end = o + 4;
    if (n != end) {
        do {
            next = *(u8 **)(n + 8);
            sub_08F71640((s32)o, n);
            n = next;
        } while (n != end);
    }
    *(u32 *)o = (u32)&D_03000744;
    if (a & 1) sub_08F76140(o);
}
