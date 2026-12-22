#include "types.h"

extern f32 __float_nan[];
extern f32 __float_huge[];

double __frsqrte(double);

static inline f64 Dsqrt(f64 x) {
    if (x > 0.0) {
        f64 guess = __frsqrte(x);

        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        return x * guess;
    } else if (0.0 == x) {
        return 0.0;
    } else if (x) {
        return __float_nan[0];
    }
    return __float_huge[0];
}

/* NONMATCHING (99.7%): the last Newton step lands in f0 instead of the guess register (f4/f3) */
f32 fn_800AED6C(f32 f1, f32 f2, f64 f3) {
    return f1 + (f2 - f1) * (f32)Dsqrt(Dsqrt(f3));
}

/* NONMATCHING (99.7%): as fn_800AED6C */
f32 fn_800AEE8C(f32 f1, f32 f2, f64 f3) {
    return f1 + (f2 - f1) * (f32)Dsqrt(f3);
}

f32 fn_800AEF24(f32 f1, f32 f2, f32 f3) {
    return f1 + (f2 - f1) * (f3 * f3 * f3 * f3);
}

f32 fn_800AEF3C(f32 f1, f32 f2, f32 f3) {
    return f1 + (f2 - f1) * (f3 * f3);
}

f32 fn_800AEF4C(f32 f1, f32 f2, f32 f3) {
    return f1 + (f2 - f1) * f3;
}
