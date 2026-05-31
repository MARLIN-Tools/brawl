#include <types.h>

#pragma schedule off

struct MarioPair {
    f32 lo;
    f32 hi;
};

extern "C" const f32 lbl_91_rodata_34;

static MarioPair zero_float_pair() {
    MarioPair result = { lbl_91_rodata_34, lbl_91_rodata_34 };
    return result;
}

extern "C" MarioPair fn_91_10388() {
    return zero_float_pair();
}

extern "C" MarioPair fn_91_103AC() {
    return zero_float_pair();
}

