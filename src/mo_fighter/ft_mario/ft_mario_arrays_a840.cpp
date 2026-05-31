#include <types.h>

extern "C" void fn_91_A840(u8* self, int index, float value) {
    (*reinterpret_cast<float**>(self + 0x14))[index] = value;
}

extern "C" float fn_91_A850(u8* self, int index) {
    return (*reinterpret_cast<float**>(self + 0x14))[index];
}

