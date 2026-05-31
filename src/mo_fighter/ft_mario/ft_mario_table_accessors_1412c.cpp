#include <types.h>

#pragma schedule off

struct ftMarioTableAccessor14190Object {
    virtual void unused0();
    virtual void unused1();
    virtual void unused2();
    virtual void unused3();
    virtual void unused4();
    virtual void unused5();
    virtual void* slot20();
};

extern "C" void fn_91_1412C(u8* self, u8 value) {
    self[0x16C30] = value;
}

extern "C" f32 fn_91_14138(const u8* self, void*, u32 key, u32 index) {
    u32 tableIndex = key - *reinterpret_cast<const u32*>(self + 0x10);
    tableIndex <<= 2;
    const f32* values = *reinterpret_cast<f32* const*>(self + 0x18 + tableIndex);
    u32 valueIndex = index << 2;
    return *reinterpret_cast<const f32*>(reinterpret_cast<const u8*>(values) + valueIndex);
}

extern "C" u32 fn_91_14158(const u8* self, void*, u32 key, u32 index) {
    u32 tableIndex = key - *reinterpret_cast<const u32*>(self + 0x14);
    tableIndex <<= 2;
    const u32* values = *reinterpret_cast<u32* const*>(self + 0x30 + tableIndex);
    u32 valueIndex = index << 2;
    return *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(values) + valueIndex);
}

extern "C" void* fn_91_14178(const u8* self, void*, u32 key) {
    u32 tableIndex = key - *reinterpret_cast<const u32*>(self + 0x18);
    tableIndex <<= 2;
    return *reinterpret_cast<void* const*>(self + 0x34 + tableIndex);
}

extern "C" void* fn_91_14190(u8* self) {
    return reinterpret_cast<ftMarioTableAccessor14190Object*>(self + 0x1478)->slot20();
}

