void *sub_08011F28(s32);
void *sub_0800E40C(void *, s32);
typedef struct { s32 pad, v; } Tail;
#define CHK(I) { s32 v = ((Tail *)((u8 *)sub_0800E40C(r6, (I)) + 0x1A0))->v; if (v <= 0x12) { if (v >= 0xF) r4++; } }

s32 sub_0801F744(void) {
    s32 r4 = 0, r5;
    void *r6;
    s32 r7;
    r6 = *(void **)((u8 *)sub_08011F28(1) + 4);
    r7 = *(s32 *)((u8 *)r6 + 0xC);
    r5 = 0;
    if (r4 >= r7) goto end1;
    {
        s32 m = r7 & 3;
        if (r7 > 0) {
            if (m == 0) goto main1;
            if (m <= 1) goto single1;
            if (m <= 2) {
                CHK(0);
                r5 = 1;
                goto single1;
            }
            CHK(0);
            r5 = 1;
            CHK(r5);
            r5++;
        single1:
            CHK(r5);
            r5++;
            if (r5 >= r7) goto end1;
        }
    main1:
        do {
            CHK(r5);
            CHK(r5 + 1);
            CHK(r5 + 2);
            CHK(r5 + 3);
            r5 += 4;
        } while (r5 < r7);
    }
end1:
    r6 = *(void **)((u8 *)sub_08011F28(1) + 8);
    r7 = *(s32 *)((u8 *)r6 + 0xC);
    r5 = 0;
    if (r5 >= r7) goto end2;
    {
        s32 m = r7 & 3;
        if (r7 > 0) {
            if (m == 0) goto main2;
            if (m <= 1) goto single2;
            if (m <= 2) {
                CHK(0);
                r5 = 1;
                goto single2;
            }
            CHK(0);
            r5 = 1;
            CHK(r5);
            r5++;
        single2:
            CHK(r5);
            r5++;
            if (r5 >= r7) goto end2;
        }
    main2:
        do {
            CHK(r5);
            CHK(r5 + 1);
            CHK(r5 + 2);
            CHK(r5 + 3);
            r5 += 4;
        } while (r5 < r7);
    }
end2:
    return r4;
}
