#include <types.h>

#pragma schedule off

struct MarioVec2 {
    f32 x;
    f32 y;
};

extern "C" const float lbl_91_rodata_8;
extern "C" MarioVec2* fn_91_CC54(MarioVec2* self, const MarioVec2* other);

extern "C" void fn_91_CC1C(u8* self) {
    MarioVec2 zero = {lbl_91_rodata_8, lbl_91_rodata_8};
    fn_91_CC54(reinterpret_cast<MarioVec2*>(self + 0x8), &zero);
}

