#include <types.h>

struct MarioVec2 {
    f32 x;
    f32 y;
};

extern "C" MarioVec2* fn_91_CC54(MarioVec2* self, const MarioVec2* other) {
    volatile f32* dst = reinterpret_cast<volatile f32*>(self);
    const volatile f32* src = reinterpret_cast<const volatile f32*>(other);
    dst[0] = src[0];
    dst[1] = src[1];
    return self;
}

