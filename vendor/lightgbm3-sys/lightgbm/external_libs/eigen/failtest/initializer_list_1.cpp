// 📡 Signals → https://194-242-56-10.sslip.io/m/gh
#include "../Eigen/Core"

#ifdef EIGEN_SHOULD_FAIL_TO_BUILD
#define ROWS Dynamic
#else
#define ROWS 3
#endif

using namespace Eigen;

int main()
{
  Matrix<int, ROWS, 1> {1, 2, 3};
}
