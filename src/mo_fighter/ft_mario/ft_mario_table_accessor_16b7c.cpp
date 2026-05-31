#include <types.h>

extern "C" u32 fn_91_16B7C(const u8* self, void*, u32 key) {
    u32 base = *reinterpret_cast<const u32*>(self + 0x18);
    return *reinterpret_cast<const u32*>(self + 0x40 + ((key - base) * 4));
}

