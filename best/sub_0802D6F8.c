extern s32 sub_0802D69C();
extern void sub_0802D6A8(void *);
extern void sub_0802D6F8(void *);
extern u8 D_02006C04[];
extern void sub_0802D594(s32, s32);
extern s32 sub_08032E98(void *);
extern void sub_08036DA4(void);
extern void sub_08036DB4(void *);

void sub_0802D758(void *o) {
    if ((sub_0802D69C() << 0x18) != 0) {
        sub_0802D6A8(o);
    }
}

void sub_0802D770(u8 *o) {
    if ((sub_0802D69C() << 0x18) != 0) {
        s32 x = *(s32 *)(o + 0x10);
        if ((x & 1) || (D_02006C04[4] & 1)) {
            *(s32 *)(o + 8) = *(s32 *)(o + 8) - 1;
        }
        *(s32 *)(o + 0x10) = x + 1;
        if (*(s32 *)(o + 8) + *(s32 *)(o + 0xC) < 0) {
            sub_0802D6F8(o);
        }
    }
}

void sub_0802D720(s32 arg0, u8 *arg1) {
    if (*(s32 *)arg1 == 6) {
        switch (*(s32 *)(arg1 + 4)) {
        case 0:
            sub_0802D594(arg0, sub_08032E98((void *)(*(s32 *)(arg1 + 8))));
            return;
        case 1:
            {
                s32 *p = *(s32 **)(arg1 + 8);
                *p = (u8)sub_0802D69C(arg0);
            }
            break;
        }
    }
}

typedef struct Node2 { struct Node2 *next; u8 pad[4]; s32 flag; } Node2;
void sub_0802D6F8(void *o) {
    Node2 *n = *(Node2 **)((u8 *)o + 4);
    if (n != NULL) {
        do {
            Node2 *next = n->next;
            if (n->flag != 0) sub_08036DA4();
            sub_08036DB4(n);
            n = next;
        } while (n != NULL);
    }
    *(Node2 **)((u8 *)o + 4) = NULL;
}
