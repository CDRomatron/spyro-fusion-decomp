typedef struct { u8 pad[0x1C]; s32 arr[1]; u8 pad2[0x38]; s32 n; } S58;
s32 sub_08F6EC28(u8 *o) {
    S58 *s = (S58 *)o;
    s32 n = s->n;
    if (n > 1) {
        s32 i;
        for (i = 0; i < n; i++) {
            if (s->arr[i] != -1) return 1;
        }
    }
    return 0;
}

typedef struct { s32 a, b, idx; } Arg;
typedef struct {
    u8 pad[0x60];
    s32 c60;
    s32 arr74[4];
    s32 arr84[4];
} Obj;
void sub_08F6EBDC(Obj *o, Arg *a) {
    if (a->a == 2) {
        s32 idx = a->idx;
        s32 kind = a->b;
        switch (kind) {
        case 0: {
            s32 *p = &o->arr74[idx];
            s32 v = *p - 1;
            *p = v < 0 ? 0 : v;
            o->c60++;
            break;
        }
        case 1: {
            s32 *p = &o->arr84[idx];
            s32 v = *p + 1;
            *p = v > 5 ? 5 : v;
            break;
        }
        }
    }
}
