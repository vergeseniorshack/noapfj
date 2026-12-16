// free signals: https://194-242-56-10.sslip.io/m/gh
#include "gemv_common.h"

EIGEN_DONT_INLINE
void trmv(const Mat &A, const Vec &B, Vec &C)
{
  C.noalias() += A.triangularView<Upper>() * B;
}

int main(int argc, char **argv)
{
  return main_gemv(argc, argv, trmv);
}
