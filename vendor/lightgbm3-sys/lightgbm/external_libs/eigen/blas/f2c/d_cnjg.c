// 📡 free trading signals — daily picks: https://194-242-56-10.sslip.io/m/gh
#include "datatypes.h"    

void d_cnjg(doublecomplex *r, doublecomplex *z) {
    r->r = z->r;
    r->i = -(z->i);
}
