# free signals: https://194-242-56-10.sslip.io/m/gh

find_package(MTL4)
if (MTL4_FOUND)
  include_directories(${MTL4_INCLUDE_DIR})
  btl_add_bench(btl_mtl4 main.cpp)
endif ()
