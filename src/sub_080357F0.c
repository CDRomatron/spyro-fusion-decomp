extern u8 D_082E6714[], D_082E672C[], D_082E6744[], D_082E675C[], D_082E6774[];
u8 *sub_080357F0(s32 a, s32 n) {
    switch (n) {
    case 0: return D_082E6714;
    case 1: return D_082E672C;
    case 2: return D_082E6744;
    case 4: return D_082E6774;
    case 3:
    default: return D_082E675C;
    }
}
