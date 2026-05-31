#include <types.h>

struct MarioPair {
    u32 lo;
    u32 hi;
};

extern "C" MarioPair fn_91_10364() {
    MarioPair result;
    result.lo = 0;
    result.hi = result.lo;
    return result;
}

