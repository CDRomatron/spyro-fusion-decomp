extern s32 getRandomNumber();
extern s32 modulo();
extern s32 setBallSpeed();
extern s32 *getBallVelocity();

/**
 * Adjusts a ball's bounce direction and speed when it hits a paddle side, based on paddle facing
 * and the relative hit position; adds horizontal randomness when needed.
 */
void adjustBallBounceFromPaddle(u8 *paddle, u8 *ball)
{
  s8 shouldBounce;
  switch (*((s32 *) (paddle + 0x22C)))
  {
    case 0:
      shouldBounce = getBallVelocity(ball)[1] > 0;
      break;
    case 1:
      shouldBounce = ((u32) getBallVelocity(ball)[0]) >> 31;
      break;
    case 2:
      shouldBounce = ((u32) getBallVelocity(ball)[1]) >> 31;
      break;
    case 3:
      shouldBounce = getBallVelocity(ball)[0] > 0;
      break;
    default:
      shouldBounce = 0;
      break;
  }

  if (shouldBounce != 0)
  {
    s32 *ballPos = (s32 *) (ball + 0x178);
    s32 deltaX;
    s32 deltaY;
    s32 *vel;
    deltaX = *(s32 *)(paddle + 0x1E4);
    deltaX -= ballPos[0];
    deltaY = *(s32 *)(paddle + 0x1E8) - ballPos[1];
    vel = getBallVelocity(ball);
    if (deltaX < 0)
      deltaX += 0xF;
    vel[0] = deltaX >> 4;
    vel = getBallVelocity(ball);
    {
      s32 x = deltaY;
      if (x < 0)
        x += 0xF;
      vel[1] = x >> 4;
    }
    if (((*getBallVelocity(ball)) == 0) && ((*((u8 *) (paddle + 0x255))) == 0))
    {
      s32 *q = getBallVelocity(ball);
      s32 rnd = getRandomNumber();
      s32 x = q[0] - 0xC8;
      q[0] = x + modulo(rnd, 0x190);
    }
    if (((*((s32 *) (paddle + 0x238))) & 0xFFFF0) == 0x3C0)
      setBallSpeed(ball, 0x500);
    else
      setBallSpeed(ball, 0x500);
  }
}
