#include <types.h>

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" Vec3f* fn_91_E60C(Vec3f* self, f32 x, f32 y, f32 z) {
    self->x = x;
    self->y = y;
    self->z = z;
    return self;
}

