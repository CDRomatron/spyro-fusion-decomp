typedef struct 
{
  u32 r : 5;
  u32 g : 5;
  u32 b : 5;
  u32 pad : 17;
} Col;
Col sub_08034DDC(Col *a, Col *b, s32 t, Col out)
{
  u32 bw;
  out.r = (u16) (((a->r * t) / 32) + ((b->r * (31 - t)) / 32));
  bw = *((u32 *) b);
  out.g = (u16) (((a->g * t) / 32) + ((((Col *) (&bw))->g * (31 - t)) / 32));
  out.b = (u16) (((a->b * t) / 32) + ((b->b * (31 - t)) / 32));
 do { return out; } while (0);
}
