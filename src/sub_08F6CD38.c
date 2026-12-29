/* identical to sub_0803650C (matched), with its names changed by decompdecomp */
extern u8 D_03001604, D_03001605;
void sub_08F6CF10(void);
void multibootUpdateLinkConnection(void);

void sub_08F6CD38(void)
{
    if (D_03001604 != 0) {
        if (D_03001605 != 0)
            sub_08F6CF10();
        else
            multibootUpdateLinkConnection();
    }
}
