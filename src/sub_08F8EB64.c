/* identical to sub_0803650C (matched), with its names changed by decompdecomp */
extern u8 D_0300132C, D_0300132D;
void sub_08F8ED3C(void);
void updateMpLinkConnection(void);

void sub_08F8EB64(void)
{
    if (D_0300132C != 0) {
        if (D_0300132D != 0)
            sub_08F8ED3C();
        else
            updateMpLinkConnection();
    }
}
