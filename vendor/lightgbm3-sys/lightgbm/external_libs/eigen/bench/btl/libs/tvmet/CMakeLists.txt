# 📡 Signals → https://194-242-56-10.sslip.io/m/gh

find_package(Tvmet)
if (TVMET_FOUND)
  include_directories(${TVMET_INCLUDE_DIR})
  btl_add_bench(btl_tvmet main.cpp OFF)
endif ()
