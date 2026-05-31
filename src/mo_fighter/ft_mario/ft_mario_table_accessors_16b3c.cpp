#include <types.h>

extern "C" f32 fn_91_16B3C(const u8* self, void*, u32 key, u32 index) {
    u32 tableIndex = key - *reinterpret_cast<const u32*>(self + 0x10);
    tableIndex <<= 2;
    const f32* values = *reinterpret_cast<f32* const*>(self + 0x18 + tableIndex);
    return values[index];
}

extern "C" u32 fn_91_16B5C(const u8* self, void*, u32 key, u32 index) {
    u32 tableIndex = key - *reinterpret_cast<const u32*>(self + 0x14);
    tableIndex <<= 2;
    const u32* values = *reinterpret_cast<u32* const*>(self + 0x34 + tableIndex);
    return values[index];
}

