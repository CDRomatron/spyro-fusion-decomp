typedef struct { s32 a; s32 *items; s32 b; s32 count; } List;
typedef struct { u8 pad[0x18]; u8 f18[0x1C]; List list; } Obj;

void *sub_08F9AC88(void *, s32, s32);
u8 *sub_08F903B8(s32);
s32 sub_08F90C48(s32);
s32 sub_08F903AC(s32);
s32 sub_08F954E8(s32, s32);
s32 sub_08F954C8(s32);
u16 sub_08F8DED8(void *, s32);
void sub_08F903BC(s32);

void sub_08F96744(Obj *o, u8 *mask) {
    u8 used[4];
    s32 n;
    s32 i;
    s32 e;
    List *l;

    sub_08F9AC88(used, 0, 4);
    n = 0;
    i = 0;
    if (i < o->list.count) {
        do {
            l = &o->list;
            e = l->items[i];
            if (*sub_08F903B8(e) & 1)
                return;
            if (sub_08F90C48(e) && sub_08F954E8(0x03002158, sub_08F903AC(e)) > 0) {
                used[sub_08F903AC(e)] = 1;
                n++;
            }
            i++;
        } while (i < l->count);
    }
    if (mask) {
        s32 j;
        for (j = 0; j < 4; j++) {
            if (mask[j] && used[j]) {
                n--;
                used[j] = 0;
            }
        }
    }
    if (n == 0)
        return;
    {
        s32 sel = sub_08F8DED8(o->f18, sub_08F954C8(0x03002158));
        while (!used[sel]) {
            sel++;
            if (sel < 0)
                sel = sub_08F954C8(0x03002158) - 1;
            if (sel > sub_08F954C8(0x03002158) - 1)
                sel = 0;
        }
        {
            s32 k = 0;
            List *l2 = &o->list;
            for (; k < l2->count; k++) {
                s32 e2 = l2->items[k];
                if (sel == sub_08F903AC(e2))
                    sub_08F903BC(e2);
            }
        }
    }
}
