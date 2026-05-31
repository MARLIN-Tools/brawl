#include <types.h>

extern "C" const float lbl_91_rodata_8;

extern "C" void fn_91_A7D0(u8* self, u32 index, float value) {
    if (lbl_91_rodata_8 == value) {
        return;
    }
    f32* values = *reinterpret_cast<f32**>(self + 0x14);
    values[index] /= value;
}

extern "C" void fn_91_A7F8(u8* self, u32 index, float value) {
    f32* values = *reinterpret_cast<f32**>(self + 0x14);
    values[index] *= value;
}

extern "C" void fn_91_A810(u8* self, u32 index, float value) {
    f32* values = *reinterpret_cast<f32**>(self + 0x14);
    values[index] -= value;
}

extern "C" void fn_91_A828(u8* self, u32 index, float value) {
    f32* values = *reinterpret_cast<f32**>(self + 0x14);
    values[index] += value;
}

