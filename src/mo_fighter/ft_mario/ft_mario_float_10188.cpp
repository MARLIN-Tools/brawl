#include <types.h>

extern "C" float fn_91_10188(const u8* self) {
    return *reinterpret_cast<const float*>(self + 0xC);
}

extern "C" void fn_91_10190(u8* self, float value) {
    *reinterpret_cast<float*>(self + 0xC) = value;
}

extern "C" float fn_91_10198(const u8* self) {
    return *reinterpret_cast<const float*>(self + 0x8);
}

extern "C" void fn_91_101A0(u8* self, float value) {
    *reinterpret_cast<float*>(self + 0x8) = value;
}

