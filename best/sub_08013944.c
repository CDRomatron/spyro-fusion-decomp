typedef struct VEntry { s16 delta; s16 idx; void (*fn)(); } VEntry;

void sub_080041B8(void *);
void sub_08017A94(void *);
void *sub_08036DBC(s32);
void *sub_080192B8(void *, void *);
void *sub_08023384(void *, void *, u8);
void *sub_08009B44(void *, s32);
void sub_0801483C(s32, s32);
s32 sub_08014F20(void);

void sub_08004254(u8 *arg0) {
    s32 n;
    n = *(s32 *)(arg0 + 0x208) - 1;
    *(s32 *)(arg0 + 0x208) = n;
    if (n == 0) {
        *(s32 *)(arg0 + 0x204) += 1;
        sub_080041B8(arg0);
        {
            u8 *vt = *(u8 **)arg0;
            sub_08000278(arg0 + *(s16 *)(vt + 0xC8), *(s32 *)(vt + 0xCC));
        }
    }
}

void sub_0801379C(u8 *arg0, s32 arg1, u8 arg2) {
    u8 *obj = *(u8 **)(arg0 + 0x10);
    if (obj != NULL) {
        VEntry *vt = *(VEntry **)obj;
        vt[1].fn(obj + vt[1].delta, 3);
        *(void **)(arg0 + 0x10) = NULL;
    }
    sub_08017A94((void *)0x02006C04);
    *(s32 *)(0x02000E20 + 0x14) = arg1;
    *(void **)(arg0 + 0x10) = sub_08023384(sub_08036DBC(0x28), (void *)0x02000E20, arg2);
    *(s32 *)(arg0 + 4) = 0x16;
}

void sub_08013944(u8 *arg0) {
    u8 *obj = *(u8 **)(arg0 + 0x10);
    if (obj != NULL) {
        VEntry *vt = *(VEntry **)obj;
        vt[1].fn(obj + vt[1].delta, 3);
        *(void **)(arg0 + 0x10) = NULL;
    }
    sub_08017A94((void *)0x02006C04);
    *(void **)(arg0 + 0x10) = sub_080192B8(sub_08036DBC(0x38), (void *)0x080D7F6C);
    *(s32 *)(arg0 + 4) = 7;
}

void sub_08013984(u8 *arg0, s32 arg1) {
    u8 *obj;
    sub_0801483C(sub_08014F20(), arg1);
    obj = *(u8 **)(arg0 + 0x10);
    if (obj != NULL) {
        VEntry *vt = *(VEntry **)obj;
        vt[1].fn(obj + vt[1].delta, 3);
        *(void **)(arg0 + 0x10) = NULL;
    }
    sub_08017A94((void *)0x02006C04);
    *(void **)(arg0 + 0x10) = sub_08009B44(sub_08036DBC(0x58), arg1);
    *(s32 *)(arg0 + 4) = 0xB;
}
