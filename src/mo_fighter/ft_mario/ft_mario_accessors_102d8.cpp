#include <types.h>

extern "C" u32 fn_91_102D8(const u8* self) { return *reinterpret_cast<const u32*>(self + 0x10); }
extern "C" u32 fn_91_102E0(const u8* self) { return *reinterpret_cast<const u32*>(self + 0x10); }
extern "C" u32 fn_91_102E8(const u8* self) { return *reinterpret_cast<const u32*>(self + 0x10); }
extern "C" u16 fn_91_102F0(const u8* self) { return *reinterpret_cast<const u16*>(self + 0x14); }
extern "C" u32 fn_91_102F8(const u8* self) { return *reinterpret_cast<const u32*>(self + 0x8); }
extern "C" u16 fn_91_10300(const u8* self) { return *reinterpret_cast<const u16*>(self + 0x16); }
extern "C" u32 fn_91_10308(const u8* self) { return *reinterpret_cast<const u32*>(self + 0xC); }

extern "C" void fn_91_10310(u8* self, u16 value) { *reinterpret_cast<u16*>(self + 0x16) = value; }
extern "C" void fn_91_10318(u8* self, u16 value) { *reinterpret_cast<u16*>(self + 0x14) = value; }
extern "C" void fn_91_10320(u8* self, u32 value) { *reinterpret_cast<u32*>(self + 0xC) = value; }
extern "C" void fn_91_10328(u8* self, u32 value) { *reinterpret_cast<u32*>(self + 0x8) = value; }
extern "C" void fn_91_10330(u8* self, u32 value) { *reinterpret_cast<u32*>(self + 0x10) = value; }

extern "C" void fn_91_10338(u8* self, u32 value) {
    *reinterpret_cast<u32*>(self + 0x10) = value;
    *reinterpret_cast<u32*>(self + 0xC) = value;
    *reinterpret_cast<u32*>(self + 0x8) = value;
}

extern "C" int fn_91_10348() { return -1; }
extern "C" void fn_91_10350() { }
extern "C" void fn_91_10354() { }
extern "C" void fn_91_10358() { }
extern "C" void fn_91_1035C() { }
extern "C" void fn_91_10360() { }

