#include <types.h>

extern "C" void fn_91_10100() { }
extern "C" void fn_91_10104() { }
extern "C" void fn_91_10108() { }
extern "C" void fn_91_1010C() { }

extern "C" void* fn_91_10110(const u8* self) {
    return *reinterpret_cast<void* const*>(self + 0xB8);
}

extern "C" int fn_91_10118() {
    return 2;
}

