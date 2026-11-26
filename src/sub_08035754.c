extern u8 D_082E66CC[], D_082E66E4[], D_082E66FC[], D_082E678C[], D_082E67A4[],
          D_082E67EC[], D_082E6864[], D_082E687C[], D_082E6894[], D_082E68AC[];
void *sub_08035754(void *a0, s32 idx, s32 flag) {
    void *r = NULL;
    flag = (flag > 1);
    switch (idx) {
    case 7: r = D_082E66CC; if (flag) r = D_082E6864; break;
    case 8: r = D_082E66E4; if (flag) r = D_082E687C; break;
    case 9: r = D_082E66FC; if (flag) r = D_082E6894; break;
    case 10: r = D_082E678C; if (flag) r = D_082E68AC; break;
    case 11: r = D_082E67A4; if (flag) r = D_082E67EC; break;
    }
    return r;
}
