/* identical to sub_08F72280 (matched), with its names changed by decompdecomp */
s32 sub_08F93C74(s32, u8 **, void *);

struct S72280_inner { u8 pad[4]; u8 *widths; };
struct S72280 {
    u8 pad_0[0x10];
    s32 maxWidth;
    u8 pad_14[4];
    struct S72280_inner *ptr;
};

s32 sub_08F93D48(s32 arg0, u8 *arg1, u8 **arg2, struct S72280 *arg3) {
    u8 *sp0;
    s32 var_r5;
    s32 var_r9;
    u8 *var_r6;
    u8 c1;
    s32 w;

    var_r5 = 0;
    var_r6 = NULL;
    var_r9 = 0;
    sp0 = arg1;
    goto cond;
body:
    if ((sub_08F93C74(arg0, &sp0, arg3) << 0x18) == 0) {
        c1 = *sp0;
        w = arg3->ptr->widths[c1];
        var_r5 += w;
        if (var_r5 < arg3->maxWidth) goto incr;
        if (var_r6 != NULL) {
            sp0 = var_r6;
            var_r5 = var_r9;
        }
        goto exit;
    }
incr:
    sp0 += 1;
cond:
    if (*sp0 == 0) goto exit;
    if (*sp0 == 0x20) {
        var_r6 = sp0;
        var_r9 = var_r5;
        goto body;
    }
    if (*sp0 == 0x0A) goto exit;
    if (*sp0 != 0x0C) goto body;
exit:
    *arg2 = sp0;
    return var_r5;
}
