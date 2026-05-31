#include <types.h>

#pragma schedule off

struct MarioVec2 {
    f32 x;
    f32 y;
};

extern "C" const float lbl_91_rodata_8;
extern "C" const float lbl_91_rodata_10;
extern "C" MarioVec2* fn_91_CC54(MarioVec2* self, const MarioVec2* other);

extern "C" void fn_91_CC68(u8* self) {
    MarioVec2 zero = {lbl_91_rodata_8, lbl_91_rodata_8};

    MarioVec2* current = fn_91_CC54(reinterpret_cast<MarioVec2*>(self + 0x20), &zero);
    current = fn_91_CC54(reinterpret_cast<MarioVec2*>(self + 0x10), current);
    fn_91_CC54(reinterpret_cast<MarioVec2*>(self + 0x8), current);

    MarioVec2 one = {lbl_91_rodata_10, lbl_91_rodata_10};
    current = fn_91_CC54(reinterpret_cast<MarioVec2*>(self + 0x28), &one);
    fn_91_CC54(reinterpret_cast<MarioVec2*>(self + 0x18), current);

    self[0x31] = 0;
    self[0x30] = 0;
    self[0x32] = 1;
}

