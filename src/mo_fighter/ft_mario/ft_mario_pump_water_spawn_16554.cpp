#include <types.h>

struct Vec2f {
    f32 x;
    f32 y;
};

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

struct PumpWaterParam {
    f32 accelBase;
    f32 accelScale;
    f32 verticalOffset;
    f32 sideOffset;
    u32 hitData;
    f32 scaleMin;
    f32 scaleMax;
    s32 frameDelta;
};

struct PumpWaterSpawnParam {
    u32 id;
    u32 group0;
    u32 group1;
    u32 group2;
    s32 bone0;
    s32 bone1;
    u32 reserved0;
    u32 reserved1;
    Vec3f position;
    f32 size;
    u32 attr;
    u32 hitData;
    u32 hitType;
    u32 flags;
    u32 reserved2;
    u32 sfx;
    u32 reserved3;
    u8 packed0;
    u8 packed1;
    u8 packed2;
    u8 packed3;
};

typedef void (*VirtualSelfFn)(void* self);
typedef void (*VirtualIntFn)(void* self, s32 value);
typedef void (*VirtualFloatFn)(void* self, f32 value);
typedef void* (*VirtualIndexPtrFn)(void* self, s32 index);
typedef u64 (*VirtualPairFn)(void* self);
typedef void (*VirtualPairPtrFn)(void* self, const u64* value);
typedef s32 (*VirtualGetFrameFn)(void* self, s32 arg0, s32 arg1);
typedef void (*VirtualSetFrameFn)(void* self, s32 arg0, s32 value, s32 arg2);
typedef void (*VirtualSetRotationFn)(void* self, const Vec3f* rotation, s32 index);

extern "C" f32 randf__Fv();
extern "C" double atan2(double y, double x);
extern "C" void* __dynamic_cast(void* object, s32 offset, const void* fromType, const void* toType, s16 flags);
extern "C" void fn_27_1D8370(u8* self, PumpWaterSpawnParam* param);
extern "C" void fn_91_16908(Vec2f* out, f32 x, f32 y);
extern "C" Vec2f* fn_91_CC54(Vec2f* self, const Vec2f* other);

extern "C" u8 lbl_91_data_99B8;
extern "C" u8 lbl_91_data_28FC;
extern "C" const u8 lbl_91_rodata_58[];

static f32 rodata_f32(u32 offset) {
    return *reinterpret_cast<const f32*>(lbl_91_rodata_58 + offset);
}

static void* get_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static void* get_secondary_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(static_cast<u8*>(object) + 0x08);
    return vtable[byteOffset / sizeof(void*)];
}

static u8* get_module_accesser(u8* self) {
    return *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(self + 0x60) + 0xD8);
}

extern "C" void fn_91_16554(
    u8* self, u32 id, u32 group, u32 attr, const Vec3f* basePosition,
    f32 size, f32 blend, const Vec3f* direction) {
    PumpWaterParam* paramBlock = *reinterpret_cast<PumpWaterParam**>(self + 0x1E04);
    f32 scale = paramBlock->scaleMin + randf__Fv() * (paramBlock->scaleMax - paramBlock->scaleMin);

    f32 distance = rodata_f32(0x14) * scale;
    Vec3f position = {
        basePosition->x + direction->x * distance,
        basePosition->y + direction->y * distance,
        basePosition->z + direction->z * distance,
    };

    PumpWaterSpawnParam spawn;
    spawn.id = id;
    spawn.group0 = group;
    spawn.group1 = group;
    spawn.group2 = group;
    spawn.bone0 = -1;
    spawn.bone1 = -1;
    spawn.reserved0 = 0;
    spawn.reserved1 = 0;
    spawn.position = position;
    spawn.size = size;
    spawn.attr = attr;
    spawn.hitData = paramBlock->hitData;
    spawn.hitType = 5;
    spawn.flags = 0x80;
    spawn.reserved2 = 0;
    spawn.sfx = 0x35F;
    spawn.reserved3 = 0;
    spawn.packed0 = 0x98;
    spawn.packed1 = 0;
    spawn.packed2 = 0;
    spawn.packed3 = 0;
    fn_27_1D8370(self, &spawn);

    u8* accesser = get_module_accesser(self);
    void* model = *reinterpret_cast<void**>(accesser + 0x04);
    reinterpret_cast<VirtualFloatFn>(get_secondary_vtable_slot(model, 0xE4))(model, scale);

    void* module70 = *reinterpret_cast<void**>(accesser + 0x70);
    reinterpret_cast<VirtualIntFn>(get_vtable_slot(module70, 0x90))(module70, 0);

    void* actionRoot = *reinterpret_cast<void**>(accesser + 0x7C);
    void* actionNode = reinterpret_cast<VirtualIndexPtrFn>(get_vtable_slot(actionRoot, 0x20))(actionRoot, 0);
    void* normalEnergy = __dynamic_cast(actionNode, 0, &lbl_91_data_99B8, &lbl_91_data_28FC, 1);

    f32 speed = paramBlock->accelBase + paramBlock->accelScale * blend;
    Vec2f velocity;
    fn_91_16908(&velocity, direction->x * speed, direction->y * speed);
    fn_91_CC54(reinterpret_cast<Vec2f*>(static_cast<u8*>(normalEnergy) + 0x08), &velocity);

    Vec2f side = { rodata_f32(0x18), paramBlock->sideOffset };
    fn_91_CC54(reinterpret_cast<Vec2f*>(static_cast<u8*>(normalEnergy) + 0x18), &side);

    Vec2f vertical = { rodata_f32(0x0C), -paramBlock->verticalOffset };
    fn_91_CC54(reinterpret_cast<Vec2f*>(static_cast<u8*>(normalEnergy) + 0x10), &vertical);

    u64 pair = reinterpret_cast<VirtualPairFn>(get_vtable_slot(normalEnergy, 0x10))(normalEnergy);
    void* module1c = *reinterpret_cast<void**>(accesser + 0x1C);
    reinterpret_cast<VirtualPairPtrFn>(get_vtable_slot(module1c, 0xAC))(module1c, &pair);

    Vec3f rotation = {
        rodata_f32(0x0C),
        rodata_f32(0x0C),
        static_cast<f32>(atan2(direction->y, direction->x)) * rodata_f32(0x1C),
    };
    void* modelModule = *reinterpret_cast<void**>(accesser + 0x0C);
    reinterpret_cast<VirtualSetRotationFn>(get_vtable_slot(modelModule, 0x44))(modelModule, &rotation, 0);

    void** selfVtable = *reinterpret_cast<void***>(self + 0x3C);
    reinterpret_cast<VirtualSelfFn>(selfVtable[0xB4 / sizeof(void*)])(self);

    s32 currentFrame = reinterpret_cast<VirtualGetFrameFn>(get_vtable_slot(module1c, 0x88))(module1c, 0, 0);
    s32 nextFrame = currentFrame + static_cast<s32>(static_cast<f32>(paramBlock->frameDelta) * blend);
    reinterpret_cast<VirtualSetFrameFn>(get_vtable_slot(module1c, 0x8C))(module1c, 0, nextFrame, 0);
}

