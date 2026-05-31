#include <types.h>

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

struct ModelFrameSample {
    f32 values[8];
};

typedef f32 (*VirtualFloatFromU32Fn)(void* self, u32 value);
typedef f32 (*VirtualFloatFromIntFn)(void* self, s32 value);
typedef void* (*VirtualSelfPtrFn)(void* self);
typedef u32 (*VirtualU32FromU32Fn)(void* self, u32 value);
typedef void (*VirtualModelOffsetFn)(
    Vec3f* out, void* model, s32 bone, const Vec3f* offset, s32 arg4,
    s32 arg5);
typedef void (*VirtualModelFrameFn)(
    void* model, s32 bone, ModelFrameSample* out, s32 arg2);

extern "C" f32 randf__Fv();
extern "C" f32 getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
    u8* moduleAccesser, u32 id, u32 index);
extern "C" void fn_8003DE70(Vec3f* self);
extern "C" void fn_91_16554(
    u8* self, u32 id, u32 group, u32 attr, const Vec3f* basePosition,
    f32 size, f32 blend, const Vec3f* direction);

extern "C" const u8 lbl_91_rodata_38[];

static f32 rodata_f32(u32 offset) {
    return *reinterpret_cast<const f32*>(lbl_91_rodata_38 + offset);
}

static void* get_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static void* get_secondary_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(static_cast<u8*>(object) + 0x08);
    return vtable[byteOffset / sizeof(void*)];
}

extern "C" s32 fn_91_13358(u8* self, u8* moduleOwner) {
    u8* accesser = *reinterpret_cast<u8**>(moduleOwner + 0xD8);
    void* modelModule = *reinterpret_cast<void**>(accesser + 0x04);

    Vec3f randomOffset = {
        rodata_f32(0x08),
        rodata_f32(0x0C)
            * (getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
                   moduleOwner, 0x0FA4, 0)
               * (randf__Fv() - rodata_f32(0x10))),
        rodata_f32(0x08),
    };

    Vec3f basePosition;
    reinterpret_cast<VirtualModelOffsetFn>(
        get_secondary_vtable_slot(modelModule, 0x9C))(
        &basePosition, modelModule, 7, &randomOffset, 0, 0);

    void* module10 = *reinterpret_cast<void**>(accesser + 0x10);
    reinterpret_cast<f32 (*)(
        void*)>(get_secondary_vtable_slot(module10, 0x1C4))(module10);

    ModelFrameSample frame;
    reinterpret_cast<VirtualModelFrameFn>(
        get_secondary_vtable_slot(modelModule, 0xA8))(modelModule, 7, &frame, 0);

    Vec3f direction = { frame.values[2], frame.values[6], rodata_f32(0x08) };
    fn_8003DE70(&direction);

    void* module54 = *reinterpret_cast<void**>(accesser + 0x54);
    void* module18 = *reinterpret_cast<void**>(accesser + 0x18);
    void* module64 = *reinterpret_cast<void**>(accesser + 0x64);
    u8* owner8 = *reinterpret_cast<u8**>(moduleOwner + 0x08);

    f32 blend = reinterpret_cast<VirtualFloatFromU32Fn>(
        get_vtable_slot(module64, 0x38))(module64, 0x11000001);
    f32 size = reinterpret_cast<VirtualFloatFromIntFn>(
        get_vtable_slot(module54, 0xA8))(module54, 3);

    void* object = reinterpret_cast<VirtualSelfPtrFn>(
        get_vtable_slot(module18, 0x10))(module18);
    u32 attr = reinterpret_cast<u32 (*)(void*)>(
        get_vtable_slot(object, 0x10))(object);

    u32 group = reinterpret_cast<VirtualU32FromU32Fn>(
        get_vtable_slot(module64, 0x18))(module64, 0x10000005);
    u32 id = *reinterpret_cast<u32*>(owner8 + 0x28);

    fn_91_16554(self, id, group, attr, &basePosition, size, blend, &direction);
    return 0;
}

