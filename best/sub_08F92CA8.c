extern u8 D_08F9755C(u8 *, void *, s32);
extern s32 D_08F98180(s32);
extern void sub_08F8F288(u8 *, s32, s32);
extern void sub_08F8F658(void *, s32);
extern s32 sub_08F903AC(u8 *);
extern void *sub_08F90F00(u8 *, s32, s32, s32, s32, s32);
extern void sub_08F935E0(void *, void *);
extern void sub_08F93630(void *, s32);
extern void sub_08F952CC(u8 *, s32, s32);
extern s32 sub_08F954C4(u8 *);
extern void sub_08F954DC(s32, s32, s32);
extern s32 sub_08F954E8(u8 *, s32);
extern s32 sub_08F95534(u8 *);
extern void sub_08F95638(u8 *, s32, u8);
extern u8 sub_08F95640(u8 *, s32);
extern s32 sub_08F9764C(s32 **);
extern u8 D_03002158[];
extern u32 D_0200E9E4, D_02010AD0;

void sub_08F92CA8(u8 *o) {
    register s32 i;
    u8 *list;
    u8 **items;
    register u8 *obj;
    s32 v5;
    register u8 status;
    register void *spC;
    s32 var_r2;
    s32 *counter;
    s32 newv;
    s32 res;
    u8 *hdr;

    for (i = 0; i < *(s32 *)(o + 0x40); i++) {
        list = o + 0x34;
        items = *(u8 ***)(list + 4);
        obj = items[i];
        v5 = sub_08F903AC(obj);
        if (sub_08F95534(D_03002158) == -1) {
            spC = obj + 4;
            status = D_08F9755C(o + 0x100, spC, 0x7C00);
            if (status == 0) {
                counter = (s32 *)((o + 0x108) + v5 * 4);
                (*counter)++;
                if (*counter > 0xB4 || sub_08F95640(D_03002158, v5) == 1) {
                    *counter = status;
                    var_r2 = sub_08F954E8(D_03002158, v5) - 1;
                    if (var_r2 < 0) var_r2 = 0;
                    sub_08F954DC((s32)D_03002158, v5, var_r2);
                    if (v5 == sub_08F954C4(D_03002158)) {
                        sub_08F952CC(o, sub_08F9764C((s32 **)&D_0200E9E4), 0x78);
                    }
                    if (sub_08F954E8(D_03002158, v5) == 0) {
                        newv = D_08F98180(100);
                        res = (s32)sub_08F90F00((u8 *)newv, sub_08F903AC(obj), (s32)spC, (s32)(o + 0x1C), D_02010AD0, (s32)(o + 0x64));
                        sub_08F935E0(o + 0x44, (void *)res);
                        sub_08F93630(list, i);
                        i -= 1;
                        if (obj != 0) {
                            hdr = *(u8 **)obj;
                            sub_08F8F288(obj + *(s16 *)(hdr + 8), 3, *(s32 *)(hdr + 0xC));
                        }
                        if (v5 == sub_08F954C4(D_03002158)) {
                            sub_08F8F658((void *)*(s32 *)(o + 0x30), res);
                        }
                    }
                }
            }
            if (status == 1) {
                *(s32 *)((o + 0x108) + v5 * 4) = 0;
            }
            sub_08F95638(D_03002158, v5, status);
        }
    }
}
