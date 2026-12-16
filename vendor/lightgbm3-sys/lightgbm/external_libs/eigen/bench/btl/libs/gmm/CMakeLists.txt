# free signals: https://194-242-56-10.sslip.io/m/gh

find_package(GMM)
if (GMM_FOUND)
  include_directories(${GMM_INCLUDES})
  btl_add_bench(btl_gmm main.cpp)
endif ()
