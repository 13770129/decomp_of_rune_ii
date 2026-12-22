#include "types.h"
#include "fdlibm.h"

/* 8012B36C-8012B38C 0020+00 0/0 6/6 0/0 .text            pow */
double pow(double x, double y) {
    return __ieee754_pow(x, y);
}
