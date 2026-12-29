s32 getSpinTheWheelOutcome(s32 unused, s32 angle) {
    switch (angle / 0x2000) {
    case 0:
    case 4:
    default:
        return 6;
    case 1:
    case 5:
        return 5;
    case 2:
    case 6:
        return 4;
    case 3:
    case 7:
        return 3;
    }
}
