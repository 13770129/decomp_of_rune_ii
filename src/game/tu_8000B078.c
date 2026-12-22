#include "types.h"

/* .sdata2 pool order (0.0f first, 6.283184f before 3.141592f) comes from dead initializers: CW pools a
   literal when it parses the initializer, even if the store is later removed. */

typedef struct {
    f32 x, y, z;
} Vec_8000B078;

extern double atan2(double, double);
extern double atan(double);
extern double sin(double);
extern double cos(double);


static inline f32 SqrtF_8000B078(f32 x) {
    static const double _half = .5;
    static const double _three = 3.0;
    volatile f32 y;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        y = (f32)(x * guess);
        return y;
    }
    return x;
}

static inline f32 Wrap_8000B078(f32 a) {
    f32 pi = 3.1415927f;
    f32 pi2 = 6.2831855f;
    if (a > pi) {
        a -= pi2 * (s32)((a + pi) / pi2);
    }
    if (a <= -pi) {
        a += pi2 * (s32)((-a + pi) / pi2);
    }
    return a;
}

f32 fn_8000B078(Vec_8000B078 a, Vec_8000B078 b) {
    f32 dz = 0.0f;
    f32 dx;

    dz = b.z - a.z;
    dx = b.x - a.x;
    return Wrap_8000B078(atan2(dx, dz));
}

s32 fn_8000B148(Vec_8000B078 *a, Vec_8000B078 *b, f32 k, f32 lo, f32 hi) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 d;
    f32 step;
    f32 h;
    f32 pitch;
    f32 yaw;
    f32 c;

    dx = a->x - b->x;
    dy = a->y - b->y;
    dz = a->z - b->z;
    if (0.0f == dx && 0.0f == dy && 0.0f == dz) {
        return 2;
    }
    d = SqrtF_8000B078(dx * dx + dy * dy + dz * dz);
    if (d <= lo) {
        a->x = b->x;
        a->y = b->y;
        a->z = b->z;
        return 1;
    }
    step = d * k;
    if (step < lo) {
        step = lo;
    }
    if (step > hi) {
        step = hi;
    }
    h = SqrtF_8000B078(dx * dx + dz * dz);
    pitch = atan2(dy, h);
    yaw = atan2(dx, dz);
    dx = a->x;
    dy = a->y;
    dz = a->z;
    c = step * (f32)cos(pitch);
    a->x -= c * (f32)sin(yaw);
    a->z -= c * (f32)cos(yaw);
    a->y -= step * (f32)sin(pitch);
    if ((a->x > dx && a->x > b->x) || (a->x < dx && a->x < b->x)) {
        a->x = b->x;
    }
    if ((a->y > dy && a->y > b->y) || (a->y < dy && a->y < b->y)) {
        a->y = b->y;
    }
    if ((a->z > dz && a->z > b->z) || (a->z < dz && a->z < b->z)) {
        a->z = b->z;
    }
    return 0;
}

s32 fn_8000B460(Vec_8000B078 *a, Vec_8000B078 *b, f32 step) {
    f32 dx;
    f32 dy;
    f32 dz;
    f32 d;
    f32 h;
    f32 pitch;
    f32 yaw;
    f32 c;

    dx = a->x - b->x;
    dy = a->y - b->y;
    dz = a->z - b->z;
    if (0.0f == dx && 0.0f == dy && 0.0f == dz) {
        return 2;
    }
    d = SqrtF_8000B078(dx * dx + dy * dy + dz * dz);
    if (d <= step) {
        a->x = b->x;
        a->y = b->y;
        a->z = b->z;
        return 1;
    }
    h = SqrtF_8000B078(dx * dx + dz * dz);
    pitch = atan2(dy, h);
    yaw = atan2(dx, dz);
    dx = a->x;
    dy = a->y;
    dz = a->z;
    c = step * (f32)cos(pitch);
    a->x -= c * (f32)sin(yaw);
    a->z -= c * (f32)cos(yaw);
    a->y -= step * (f32)sin(pitch);
    if ((a->x > dx && a->x > b->x) || (a->x < dx && a->x < b->x)) {
        a->x = b->x;
    }
    if ((a->y > dy && a->y > b->y) || (a->y < dy && a->y < b->y)) {
        a->y = b->y;
    }
    if ((a->z > dz && a->z > b->z) || (a->z < dz && a->z < b->z)) {
        a->z = b->z;
    }
    return 0;
}

f32 fn_8000B760(f32 a, f32 b) {
    return Wrap_8000B078(Wrap_8000B078(a) - Wrap_8000B078(b));
}

f32 fn_8000B924(f32 a) {
    return Wrap_8000B078(a);
}

f32 fn_8000B9C4(Vec_8000B078 *a, Vec_8000B078 *b) {
    f32 dz = b->z - a->z;
    f32 dx = b->x - a->x;

    return SqrtF_8000B078(dx * dx + dz * dz);
}

f32 fn_8000BA48(Vec_8000B078 *a, Vec_8000B078 *b) {
    f32 dx = b->x - a->x;
    f32 dy = b->y - a->y;
    f32 dz = b->z - a->z;

    return SqrtF_8000B078(dx * dx + dy * dy + dz * dz);
}

f32 fn_8000BADC(f32 a, f32 b, f32 t) {
    f32 d = 6.283184f;
    f32 e;
    f32 r;

    d = b - a;
    e = 3.141592f + d;

    if (e >= 0.0f) {
        r = d - 6.283184f * (s32)(e / 6.283184f);
    } else {
        r = 6.283184f + (d - 6.283184f * (s32)(e / 6.283184f));
    }
    return r * t + a;
}

f32 fn_8000BB78(f32 arg0, f32 arg1, f32 arg2) {
    f32 result;
    f32 diff;

    result = arg1;
    diff = result - arg0;
    if (diff > 3.141592f) {
        diff -= 6.283184f;
    } else if (diff < -3.141592f) {
        diff = 6.283184f + diff;
    }
    if (diff > arg2) {
        result = arg0 + arg2;
        if (result > 3.141592f) {
            result -= 6.283184f;
        }
    } else if (diff < -arg2) {
        result = arg0 - arg2;
        if (result < -3.141592f) {
            result += 6.283184f;
        }
    }
    return result;
}

f32 fn_8000BBF8(f32 x, f32 z) {
    f32 a;

    if (0.0f != z) {
        f32 nz = -z;
        a = atan(x / nz);
        if (nz > 0.0f) {
            if (x > 0.0f) {
                a -= 3.141592f;
            } else {
                a += 3.141592f;
            }
        }
    } else if (x > 0.0f) {
        a = -1.570796f;
    } else {
        a = 1.570796f;
    }
    return -a;
}
