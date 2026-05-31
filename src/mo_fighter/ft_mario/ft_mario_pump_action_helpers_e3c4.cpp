#include <types.h>

#pragma optimization_level 2

struct Vec2f {
    f32 x;
    f32 y;
};

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

union WordFloat {
    u32 word;
    f32 value;
};

extern "C" void* __dynamic_cast(void* object, s32 offset, const void* fromType, const void* toType, s16 flags);
extern "C" f32 getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
    u8* moduleAccesser, u32 id, u32 index);

extern "C" Vec3f* fn_91_E60C(Vec3f* self, f32 x, f32 y, f32 z);
extern "C" void fn_91_CC54(u8* self, const Vec2f* value);
extern "C" void fn_27_89DAC(s32 articleId, u8* moduleAccesser);

extern "C" u8 lbl_91_data_765C[];
extern "C" u8 lbl_91_data_7864[];
extern "C" u8 lbl_91_data_28FC[];
extern "C" const f32 lbl_91_rodata_28;

typedef u32 (*VirtualU32ArgFn)(void* self, u32 arg);
typedef u32 (*VirtualU32Fn)(void* self);
typedef void* (*VirtualPtrArgFn)(void* self, s32 arg);
typedef u64 (*VirtualPairArgFn)(void* self, const s16* arg);
typedef u64 (*VirtualPairFn)(void* self);
typedef void (*VirtualEntryUpdateFn)(void* self, s32 index, const Vec2f* pos, const Vec3f* velocity, u8* moduleAccesser);

static void* get_module(u8* moduleAccesser, u32 offset) {
    u8* owner = *reinterpret_cast<u8**>(moduleAccesser + 0xD8);
    return *reinterpret_cast<void**>(owner + offset);
}

static void* call_vtable_ptr(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static u32 call_vtable_u32_arg(void* object, u32 byteOffset, u32 arg) {
    return reinterpret_cast<VirtualU32ArgFn>(call_vtable_ptr(object, byteOffset))(object, arg);
}

static u32 call_vtable_u32(void* object, u32 byteOffset) {
    return reinterpret_cast<VirtualU32Fn>(call_vtable_ptr(object, byteOffset))(object);
}

static void* call_vtable_ptr_arg(void* object, u32 byteOffset, s32 arg) {
    return reinterpret_cast<VirtualPtrArgFn>(call_vtable_ptr(object, byteOffset))(object, arg);
}

static void call_vtable_void_arg(void* object, u32 byteOffset, u32 arg) {
    reinterpret_cast<VirtualU32ArgFn>(call_vtable_ptr(object, byteOffset))(object, arg);
}

static u64 call_vtable_pair_arg(void* object, u32 byteOffset, const s16* arg) {
    return reinterpret_cast<VirtualPairArgFn>(call_vtable_ptr(object, byteOffset))(object, arg);
}

static u64 call_vtable_pair(void* object, u32 byteOffset) {
    return reinterpret_cast<VirtualPairFn>(call_vtable_ptr(object, byteOffset))(object);
}

static void update_entry(void* entry, s32 index, const Vec2f* pos, const Vec3f* velocity, u8* moduleAccesser) {
    reinterpret_cast<VirtualEntryUpdateFn>(call_vtable_ptr(entry, 0x1C))(
        entry, index, pos, velocity, moduleAccesser);
}

static void set_entry_active(void* entry) {
    u8* bytes = static_cast<u8*>(entry);
    bytes[5] = bytes[5] | 0x80;
}

extern "C" void fn_91_E3C4(u8*, u8* moduleAccesser) {
    void* module14 = get_module(moduleAccesser, 0x14);
    s32 mode = call_vtable_u32(module14, 0x14);

    void* statusModule = get_module(moduleAccesser, 0x08);
    s32 status = call_vtable_u32(statusModule, 0x5C);

    void* module64 = get_module(moduleAccesser, 0x64);
    if (status != 0x1D0) {
        call_vtable_void_arg(module64, 0x54, 0x22000012);
    } else {
        call_vtable_void_arg(module64, 0x50, 0x22000012);
    }

    if (mode != 2) {
        return;
    }

    s16 pairIndex = 1;
    u64 pairBits = call_vtable_pair_arg(
        get_module(moduleAccesser, 0x7C), 0x3C, &pairIndex);
    Vec2f pair;
    Vec2f entry3Pos;
    Vec2f entry1Pos;
    *reinterpret_cast<u64*>(&pair) = pairBits;
    entry3Pos = pair;
    entry1Pos = pair;

    void* slot3 = call_vtable_ptr_arg(get_module(moduleAccesser, 0x7C), 0x20, 3);
    void* entry3 = __dynamic_cast(
        slot3, 0, lbl_91_data_765C, lbl_91_data_28FC, pairIndex);

    f32 divisor = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(moduleAccesser, 0x0FA8, 0);
    entry3Pos.x = entry3Pos.x / divisor;
    entry3Pos.y = lbl_91_rodata_28;
    Vec3f zeroVelocity;
    fn_91_E60C(&zeroVelocity, lbl_91_rodata_28, lbl_91_rodata_28, lbl_91_rodata_28);
    update_entry(entry3, 6, &entry3Pos, &zeroVelocity, moduleAccesser);

    Vec2f entry3Offset = {
        getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(moduleAccesser, 0x0FA9, 0),
        lbl_91_rodata_28,
    };
    fn_91_CC54(static_cast<u8*>(entry3) + 0x20, &entry3Offset);
    set_entry_active(entry3);

    void* entry1 = call_vtable_ptr_arg(get_module(moduleAccesser, 0x7C), 0x20, 1);
    entry1Pos.x = lbl_91_rodata_28;
    Vec3f entry1Velocity;
    fn_91_E60C(&entry1Velocity, lbl_91_rodata_28, lbl_91_rodata_28, lbl_91_rodata_28);
    update_entry(entry1, 0, &entry1Pos, &entry1Velocity, moduleAccesser);
    set_entry_active(entry1);

    fn_27_89DAC(2, moduleAccesser);
    fn_27_89DAC(0, moduleAccesser);
}

#pragma optimization_level reset

