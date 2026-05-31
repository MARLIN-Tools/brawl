#include <types.h>

extern "C" void fn_91_A900(u8* self, u32 value, int index) {
    (*reinterpret_cast<u32**>(self + 0xC))[index] = value;
}

extern "C" u32 fn_91_A910(u8* self, int index) {
    return (*reinterpret_cast<u32**>(self + 0xC))[index];
}

extern "C" int fn_91_A920() {
    return 0;
}

