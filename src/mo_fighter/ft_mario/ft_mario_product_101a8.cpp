#include <types.h>

extern "C" float fn_91_101A8(const u8* self) {
    return *reinterpret_cast<const float*>(self + 0x8) *
           *reinterpret_cast<const float*>(self + 0xC);
}

