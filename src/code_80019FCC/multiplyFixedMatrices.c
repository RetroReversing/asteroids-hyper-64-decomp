#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 guMtxF2L();
s32 guMtxL2F();
/* Multiplies two N64 fixed-point matrices (converted to float with guMtxL2F) and writes the product to dst with guMtxF2L. */ /* Multiplies two fixed-point (s16 pair) matrices: converts both to float, multiplies them, and writes the result to dst as fixed-point. */ void multiplyFixedMatrices(s32 dst, s32 lhs, s32 rhs)
{
  f32 product[4][4];
  f32 lhsF[4][4];
  f32 rhsF[4][4];
  s32 i;
  s32 j;
  guMtxL2F(lhsF, lhs);
  guMtxL2F(rhsF, rhs);
  for (i = 0; i < 4; i++) {
    for (j = 0; j < 4; j++) {
      product[i][j] = lhsF[i][0] * rhsF[0][j] + lhsF[i][1] * rhsF[1][j] + lhsF[i][2] * rhsF[2][j] + lhsF[i][3] * rhsF[3][j];
    }
  }
  guMtxF2L(product, dst);
}

