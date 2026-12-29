/* identical to addScreenObject (matched), with its names changed by decompdecomp */
typedef struct { s16 delta; s16 idx; s32 fn; } VtE;
typedef struct { VtE e[3]; } Vt;
void sub_08036DB4(void *);
void *allocateMpObject(s32);

void sub_0801B534(s32 dummy, u8 *node) {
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
        sub_08036DB4(node);
        if (o != NULL) {
            v = *(Vt **)o;
            ((void (*)(void *, s32))v->e[1].fn)((u8 *)o + v->e[1].delta, 3);
        }
    } else {
        sub_08036DB4(node);
    }
}

void sub_0801B4DC(u8 *arg0, s32 key) {
    u8 *n;
    u8 *f;
    u8 *o;
    Vt *v;
    f = NULL;
    n = *(u8 **)(arg0 + 8);
    while (n != arg0 + 4) {
        if (*(s32 *)n == key) { f = n; break; }
        n = *(u8 **)(n + 4);
    }
    if (f != NULL) {
        *(u8 **)(*(u8 **)(f + 8) + 4) = *(u8 **)(f + 4);
        *(u8 **)(*(u8 **)(f + 4) + 8) = *(u8 **)(f + 8);
        if (f[0xC] != 0) {
            o = *(u8 **)f;
            sub_08036DB4(f);
            if (o != NULL) {
                v = *(Vt **)o;
                ((void (*)(void *, s32))v->e[1].fn)((u8 *)o + v->e[1].delta, 3);
            }
        } else {
            sub_08036DB4(f);
        }
    }
}

void addMpScreenObject(u8 *arg0, s32 arg1, u8 arg2) {
    u8 *n;
    u8 *t;
    n = allocateMpObject(0x10);
    *(s32 *)n = arg1;
    *(u8 **)(n + 4) = arg0 + 4;
    t = *(u8 **)(arg0 + 0xC);
    *(u8 **)(n + 8) = t;
    n[0xC] = arg2;
    *(u8 **)(t + 4) = n;
    *(u8 **)(arg0 + 0xC) = n;
}

void updateChildObjects(u8 *arg0) {
    u8 *n;
    u8 *o;
    Vt *v;
    n = *(u8 **)(arg0 + 8);
    if (n != arg0 + 4) {
        u8 *end = arg0 + 4;
        do {
            o = *(u8 **)n;
            v = *(Vt **)o;
            ((void (*)(void *))v->e[2].fn)((u8 *)o + v->e[2].delta);
            n = *(u8 **)(n + 4);
        } while (n != end);
    }
}
