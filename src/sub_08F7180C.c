/* identical to sub_08F717FC (matched), with its names changed by decompdecomp */
typedef struct { s16 delta; s16 idx; s32 fn; } VtE;
typedef struct { VtE e[3]; } Vt;

extern void *sub_08F717BC(void);
extern void sub_08F71700(void *, s32);
extern void sub_08F76140(void *);
extern void sub_08F71640(s32, u8 *);
extern void sub_08F78DB8(void);
extern s32 sub_08F6B248(s32, s32);

void sub_08F7180C(s32 a) {
    sub_08F71700(sub_08F717BC(), a);
}

void sub_08F71640(s32 dummy, u8 *node) {
    u8 *next;
    u8 *prev;
    u8 *o;
    Vt *v;
    next = *(u8 **)(node + 8);
    prev = *(u8 **)(node + 4);
    *(u8 **)(next + 4) = prev;
    *(u8 **)(*(u8 **)(node + 4) + 8) = *(u8 **)(node + 8);
    if (node[0xC] != 0) {
        o = *(u8 **)node;
        sub_08F76140(node);
        if (o != NULL) {
            v = *(Vt **)o;
            ((void (*)(void *, s32))v->e[1].fn)((u8 *)o + v->e[1].delta, 3);
        }
    } else {
        sub_08F76140(node);
    }
}

void sub_08F715E4(u8 *o, s32 a) {
    u8 *n;
    u8 *end;
    *(u32 *)o = 0x03000CB4;
    n = *(u8 **)(o + 0xC);
    end = o + 4;
    if (n != end) {
        do {
            u8 *next = *(u8 **)(n + 8);
            sub_08F71640((s32)o, n);
            n = next;
        } while (n != end);
    }
    *(u32 *)o = 0x03000744;
    if (a & 1)
        sub_08F76140(o);
}

u8 *sub_08F715B8(u8 *o) {
    sub_08F78DB8();
    *(u32 *)o = 0x03000CB4;
    *(u32 *)(o + 0x14) = sub_08F6B248(3, 0);
    *(u32 *)(o + 4) = 0;
    *(u8 **)(o + 8) = o + 4;
    *(u8 **)(o + 0xC) = o + 4;
    *(u8 *)(o + 0x10) = 0;
    return o;
}
