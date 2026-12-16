// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#include "../Eigen/Core"

using namespace Eigen;

int main()
{
  VectorXf a(10), b(10);
  VectorXf const &ac(a);
#ifdef EIGEN_SHOULD_FAIL_TO_BUILD
  b.swap(ac);
#else
  b.swap(ac.const_cast_derived());
#endif
}
