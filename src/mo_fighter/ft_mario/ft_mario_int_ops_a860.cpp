#include <types.h>

extern "C" u32 fn_91_A860(u8* self) {
    return *reinterpret_cast<u32*>(self + 0x10);
}

extern "C" void fn_91_A868(u8* self, u32 index) {
    s32* values = *reinterpret_cast<s32**>(self + 0xC);
    values[index] -= 1;
}

extern "C" void fn_91_A880(u8* self, u32 index) {
    s32* values = *reinterpret_cast<s32**>(self + 0xC);
    values[index] += 1;
}

extern "C" void fn_91_A898(u8* self, s32 value, u32 index) {
    if (value == 0) {
        return;
    }
    s32* values = *reinterpret_cast<s32**>(self + 0xC);
    values[index] /= value;
}

extern "C" void fn_91_A8B8(u8* self, s32 value, u32 index) {
    s32* values = *reinterpret_cast<s32**>(self + 0xC);
    values[index] *= value;
}

extern "C" void fn_91_A8D0(u8* self, s32 value, u32 index) {
    s32* values = *reinterpret_cast<s32**>(self + 0xC);
    values[index] -= value;
}

extern "C" void fn_91_A8E8(u8* self, s32 value, u32 index) {
    s32* values = *reinterpret_cast<s32**>(self + 0xC);
    values[index] += value;
}

