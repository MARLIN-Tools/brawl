#include <mt/mt_vector.h>
#include <types.h>

extern "C" const f32 lbl_91_rodata_5C;
extern "C" const f32 lbl_91_rodata_60[];

static inline u8* pump_water_module_accesser(u8* self) {
    u8* weapon = *reinterpret_cast<u8**>(self + 0x60);
    return *reinterpret_cast<u8**>(weapon + 0xD8);
}

static inline f32 get_pump_water_facing(u8* self) {
    void* paramModule = *reinterpret_cast<void**>(pump_water_module_accesser(self) + 0xBC);
    typedef f32 (*GetFacingValueFn)(void* self);
    GetFacingValueFn getFacingValue = reinterpret_cast<GetFacingValueFn>(
        (*reinterpret_cast<void***>(static_cast<u8*>(paramModule) + 0x08))[0x40 / sizeof(void*)]);
    return getFacingValue(paramModule);
}

#pragma schedule off
extern "C" int fn_91_16A20(u8* self) {
    Vec3f firstVector;
    firstVector.m_x = -get_pump_water_facing(self);
    firstVector.m_y = lbl_91_rodata_60[0];
    firstVector.m_z = lbl_91_rodata_5C;

    Vec3f secondVector;
    secondVector.m_x = -get_pump_water_facing(self);
    secondVector.m_y = lbl_91_rodata_5C;
    secondVector.m_z = lbl_91_rodata_5C;

    u16 firstIndex = 1;
    void* kineticModule = *reinterpret_cast<void**>(pump_water_module_accesser(self) + 0x7C);
    typedef void (*SetKineticVecFn)(void* self, const Vec3f* value, const u16* index);
    reinterpret_cast<SetKineticVecFn>(
        (*reinterpret_cast<void***>(kineticModule))[0x4C / sizeof(void*)])(
        kineticModule, &firstVector, &firstIndex
    );

    u16 secondIndex = 1;
    kineticModule = *reinterpret_cast<void**>(pump_water_module_accesser(self) + 0x7C);
    reinterpret_cast<SetKineticVecFn>(
        (*reinterpret_cast<void***>(kineticModule))[0x50 / sizeof(void*)])(
        kineticModule, &secondVector, &secondIndex
    );

    return 0;
}
#pragma schedule reset
