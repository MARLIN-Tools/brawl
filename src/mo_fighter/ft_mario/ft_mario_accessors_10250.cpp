#include <types.h>

extern "C" void fn_91_10250() { }

extern "C" void fn_91_10254(u8* self, u32 value) {
    *reinterpret_cast<u32*>(self + 0xC) = value;
}

extern "C" u32 fn_91_1025C(const u8* self) {
    return *reinterpret_cast<const u32*>(self + 0xC);
}

extern "C" void fn_91_10264() { }

extern "C" u32 fn_91_10268(const u8* self) {
    return *reinterpret_cast<const u32*>(self + 0x8);
}

extern "C" void fn_91_10270(u8* self, u32 value) {
    *reinterpret_cast<u32*>(self + 0x8) = value;
}

extern "C" u32 fn_91_10278(const u8* self) {
    return *reinterpret_cast<const u32*>(self + 0x8);
}

