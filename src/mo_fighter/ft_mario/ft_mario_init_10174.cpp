#include <types.h>

extern "C" const float lbl_91_rodata_30;

extern "C" void fn_91_10174(u8* self) {
    float value = lbl_91_rodata_30;
    *reinterpret_cast<float*>(self + 0xC) = value;
    *reinterpret_cast<float*>(self + 0x8) = value;
}

