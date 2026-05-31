#include <mt/mt_vector.h>
#include <types.h>

struct WnMarioPumpWaterActionModule {
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void* getActionNode(s32 index);
};

struct WnMarioPumpWaterNormalEnergy {
    virtual void slot00();
    virtual void slot04();
    virtual u64 getNormalBits();
};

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
    virtual void setRotation(const Vec3f* rotation, s32 index);
};

extern "C" double atan2(double y, double x);
extern "C" void* __dynamic_cast(
    void* object, s32 offset, const void* fromType, const void* toType, s16 flags
);

extern "C" u8 lbl_91_data_99B8;
extern "C" u8 lbl_91_data_28FC;
extern "C" const f32 lbl_91_rodata_80;
extern "C" const f32 lbl_91_rodata_84;

#pragma optimization_level 2
#pragma schedule off
extern "C" void fn_91_16C80(u8* , u8* weapon) {
    u8* ownerWeapon = weapon;
    u8* moduleAccesser = *reinterpret_cast<u8**>(weapon + 0xD8);
    WnMarioPumpWaterActionModule* actionRoot =
        reinterpret_cast<WnMarioPumpWaterActionModule*>(
            *reinterpret_cast<void**>(moduleAccesser + 0x7C));

    void* actionNode = actionRoot->getActionNode(0);

    s16 castFlag;
    castFlag = 1;
    void* normalEnergy = __dynamic_cast(
        actionNode, 0, &lbl_91_data_99B8, &lbl_91_data_28FC, castFlag);

    u64 normalBits =
        reinterpret_cast<WnMarioPumpWaterNormalEnergy*>(normalEnergy)->getNormalBits();
    Vec2f atanInput;
    Vec2f normal;
    *reinterpret_cast<u64*>(&normal) = normalBits;
    *reinterpret_cast<u32*>(&atanInput.m_x) =
        static_cast<u32>(normalBits >> 32);
    *reinterpret_cast<u32*>(&atanInput.m_y) =
        static_cast<u32>(normalBits);
    f32 atanX = atanInput.m_x;
    f32 atanY = atanInput.m_y;

    Vec3f rotation(
        lbl_91_rodata_84,
        lbl_91_rodata_84,
        static_cast<float>(atan2(atanY, atanX)) * lbl_91_rodata_80
    );

    moduleAccesser = *reinterpret_cast<u8**>(ownerWeapon + 0xD8);
    WnMarioPumpWaterModelModule* modelModule =
        reinterpret_cast<WnMarioPumpWaterModelModule*>(
            *reinterpret_cast<void**>(moduleAccesser + 0x0C));
    modelModule->setRotation(&rotation, 0);
}
#pragma schedule reset
#pragma optimization_level reset
