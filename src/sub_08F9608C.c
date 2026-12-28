/* identical to sub_08F73E2C (matched), with its names changed by decompdecomp */
void sub_08F99690(s32 idx);

typedef struct {
    s32 state;
    u8 pad[0x20];
    s32 slots[2];
} Obj;

void sub_08F9608C(Obj *o, s32 *key) {
    s32 k;
    s32 i;
    s32 active;
    s32 *p;
    active = 0;
    if (o->state == 1) active = 1;
    if (active) {
        k = *key;
        if (k != 0) {
            i = 0;
            do { } while (0);
            if (i <= 1) {
            loop:
                { s32 off = i * 4; s32 *b = o->slots; p = (s32 *)((u8 *)b + off); }
                if (k == *p) {
                    sub_08F99690(i);
                    *p = 0;
                }
                i++;
                if (i <= 1) goto loop;
            }
        }
    }
}
