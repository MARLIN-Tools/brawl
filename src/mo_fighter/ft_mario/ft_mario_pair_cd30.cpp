#include <types.h>

struct MarioPair {
    u32 lo;
    u32 hi;
};

extern "C" MarioPair fn_91_CD30(const u8* self) {
    return *reinterpret_cast<const MarioPair*>(self + 0x8);
}

