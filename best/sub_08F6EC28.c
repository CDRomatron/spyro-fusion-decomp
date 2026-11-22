typedef struct { u8 pad[0x1C]; s32 arr[15]; s32 n; } S58;
s32 sub_08F6EC28(S58 *o) {
    s32 n = o->n;
    s32 i;
    if (n <= 1) goto done;
    i = 0;
    if (i >= n) goto done;
loop:
    if (o->arr[i] != -1) return 1;
    i++;
    if (i < n) goto loop;
done:
    return 0;
}
