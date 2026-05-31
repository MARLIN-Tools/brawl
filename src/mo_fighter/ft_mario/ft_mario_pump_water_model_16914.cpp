#include <types.h>

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

typedef f32 (*GetFloatFn)(void* self);
typedef void (*GetVectorFn)(Vec3f* out, void* self);
typedef void (*GetIndexedVectorFn)(Vec3f* out, void* self, s32 index);
typedef void (*SetModelVectorsFn)(void* self, s32 index, const Vec3f* scale, const Vec3f* pos, const Vec3f* rot);

extern "C" void fn_91_169EC(Vec3f* dst, const Vec3f* src);

struct WnMarioPumpWaterModelModule {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void slot50();
    virtual void slot54();
    virtual f32 getScale();
};

static inline u8* pump_water_module_accesser(u8* self) {
    u8* weapon = *reinterpret_cast<u8**>(self + 0x60);
    return *reinterpret_cast<u8**>(weapon + 0xD8);
}

static inline WnMarioPumpWaterModelModule* pump_water_model_module(u8* self) {
    return reinterpret_cast<WnMarioPumpWaterModelModule*>(
        *reinterpret_cast<void**>(pump_water_module_accesser(self) + 0x0C));
}

static inline void* pump_water_model_slot(u8* self, u32 byteOffset) {
    void* modelModule = *reinterpret_cast<void**>(pump_water_module_accesser(self) + 0x0C);
    return (*reinterpret_cast<void***>(modelModule))[byteOffset / sizeof(void*)];
}

#pragma schedule off
extern "C" void fn_91_16914(u8* self) {
    f32 modelScale = pump_water_model_module(self)->getScale();
    Vec3f scale;
    scale.z = modelScale;
    scale.y = modelScale;
    scale.x = modelScale;

    Vec3f pos;
    Vec3f rot;
    Vec3f currentRot;
    Vec3f currentPos;

    reinterpret_cast<GetVectorFn>(pump_water_model_slot(self, 0x18))(
        &currentRot, pump_water_model_module(self));

    fn_91_169EC(&rot, &currentRot);

    reinterpret_cast<GetIndexedVectorFn>(pump_water_model_slot(self, 0x40))(
        &currentPos, pump_water_model_module(self), 0);

    fn_91_169EC(&pos, &currentPos);

    void* modelUpdate = *reinterpret_cast<void**>(pump_water_module_accesser(self) + 0x04);
    reinterpret_cast<SetModelVectorsFn>(
        (*reinterpret_cast<void***>(static_cast<u8*>(modelUpdate) + 0x08))[0x60 / sizeof(void*)])(
        modelUpdate, 0, &scale, &pos, &rot);
}
#pragma schedule reset
