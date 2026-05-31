#include <types.h>

#pragma schedule off

struct MarioVec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct MarioU32Pair {
    u32 x;
    u32 y;
};

struct MarioVirtualVectorSource {
    virtual void virtual0();
    virtual void virtual4();
    virtual MarioU32Pair getVector();
};

extern "C" const float lbl_91_rodata_8;

extern "C" void fn_91_A68C(MarioVec3* out, MarioVirtualVectorSource* source) {
    MarioU32Pair result = source->getVector();
    f32* values = reinterpret_cast<f32*>(&result);

    out->x = values[0];
    out->y = values[1];
    out->z = lbl_91_rodata_8;
}

