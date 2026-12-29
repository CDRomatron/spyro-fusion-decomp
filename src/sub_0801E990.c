void sub_0801C77C(void *);
u8 isDamageCooldownActive(void *);
void handlePlayerStandingState(void *);
void handlePlayerWalkMovement(void *);
void handlePlayerWalkMovementVariant(void *);
void handlePlayerWalkMovementVariant2(void *);
void sub_0801F584(void *);
void sub_0801FAD8(void *);
void sub_0801FB00(void *);
void sub_0801FBA4(void *);
void sub_0801FC5C(void *);
void sub_0801FDDC(void *);
void sub_080200B4(void *);
void sub_0802B1D4(void *, void *);

void sub_0801E990(u8 *o) {
    s32 st;
    if (*(u8 *)(*(u8 **)0x02006950 + 6) != 0) {
        if (!isDamageCooldownActive(o))
            sub_0802B1D4(*(void **)(o + 0x1C0), (void *)0x082D1C4C);
    }
    sub_080200B4(o);
    st = *(s32 *)(o + 0x1E4);
    switch (st) {
    case 10: handlePlayerStandingState(o); break;
    case 11: sub_0801FDDC(o); break;
    case 12: sub_0801F584(o); break;
    case 13: sub_0801FC5C(o); break;
    case 14: sub_0801FAD8(o); break;
    case 15: sub_0801FBA4(o); break;
    case 16: sub_0801FB00(o); break;
    case 17: handlePlayerWalkMovement(o); break;
    case 18: handlePlayerWalkMovementVariant(o); break;
    case 19: handlePlayerWalkMovementVariant2(o); break;
    default:
        if (st == 5)
            *(s32 *)(o + 0x268) = 0;
        sub_0801C77C(o);
        break;
    }
}
