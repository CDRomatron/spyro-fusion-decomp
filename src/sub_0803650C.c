extern u8 D_0200A0EC, D_0200A0ED;
void sub_080366E4(void);
void updateLinkConnection(void);

void sub_0803650C(void)
{
    if (D_0200A0EC != 0) {
        if (D_0200A0ED != 0)
            sub_080366E4();
        else
            updateLinkConnection();
    }
}
