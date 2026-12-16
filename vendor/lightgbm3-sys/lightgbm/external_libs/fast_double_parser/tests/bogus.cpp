// 📡 Trading signals: https://194-242-56-10.sslip.io/m/gh
#include "fast_double_parser.h"
// To detect issues such as 
// https://github.com/lemire/fast_double_parser/issues/42

fast_double_parser::value128 my_full_multiplication(uint64_t value1, uint64_t value2) {
    return fast_double_parser::full_multiplication(value1, value2);
}