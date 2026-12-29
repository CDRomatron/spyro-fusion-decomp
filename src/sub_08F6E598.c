extern s32 sub_08F6EB7C(s32);
extern s32 mpGetObjectType(s32);
extern u8 sub_08F6E64C(void *, s32);
extern u8 sub_08F6E76C(void *, s32);
extern u8 sub_08F6E79C(void *, s32);
extern void sub_08F7151C(void *, s32);

void sub_08F6E598(u8 *arg0) {
    s32 i;
    s32 cond;
    u8 r;
    s32 v;
    s32 *arr;
    u8 *p;

    cond = sub_08F6EB7C(0x03002368) != -1;
    i = 0;
    goto test;
body:
    p = arg0 + 0x30;
    arr = *(s32 **)(p + 4);
    v = arr[i];
    r = 0;
    switch (mpGetObjectType(v)) {
    case 2:
        if (!cond) {
            r = sub_08F6E64C(arg0, v);
            if (r) *(s32 *)(arg0 + 0x40) -= 1;
        }
        break;
    case 4:
        if (!cond) {
            r = sub_08F6E76C(arg0, v);
            if (r) *(s32 *)(arg0 + 0x44) -= 1;
        }
        break;
    case 1:
        r = sub_08F6E79C(arg0, v);
        break;
    }
    if (r) {
        sub_08F7151C(p, i);
        i--;
    }
    i++;
test:
    if (i < *(s32 *)(arg0 + 0x3C)) goto body;
}
