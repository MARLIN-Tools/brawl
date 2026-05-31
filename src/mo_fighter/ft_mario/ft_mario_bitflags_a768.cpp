#include <types.h>

extern "C" bool fn_91_A768(u8* self, u32 mask, u32 index) {
    u32* flags = *reinterpret_cast<u32**>(self + 0x1C);
    return (flags[index] & mask) != 0;
}

extern "C" void fn_91_A784(u8* self, u32 mask, u32 index) {
    u32* flags = *reinterpret_cast<u32**>(self + 0x1C);
    flags[index] &= ~mask;
}

extern "C" void fn_91_A79C(u8* self, u32 index) {
    u32 zero = 0;
    u32* flags = *reinterpret_cast<u32**>(self + 0x1C);
    flags[index] = zero;
}

extern "C" void fn_91_A7B0(u8* self, u32 mask, u32 index) {
    u32* flags = *reinterpret_cast<u32**>(self + 0x1C);
    flags[index] |= mask;
}

