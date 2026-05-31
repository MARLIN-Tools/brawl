#include <types.h>

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

struct HugeFlameSpawnFlags0 {
    u8 high : 2;
    u8 middle : 2;
    u8 enabled : 1;
    u8 low : 3;
};

struct HugeFlameSpawnFlags1 {
    u8 high : 2;
    u8 low : 6;
};

struct HugeFlameSpawnParam {
    u32 id;
    u32 group0;
    u32 group1;
    u32 group2;
    s32 bone0;
    s32 bone1;
    u32 reserved0;
    u32 reserved1;
    Vec3f offset;
    f32 size;
    u32 attr;
    u32 reserved2;
    u32 hitType;
    u32 flags;
    u32 reserved3;
    u32 sfx;
    u32 reserved4;
    HugeFlameSpawnFlags0 packed0;
    HugeFlameSpawnFlags1 packed1;
    u8 packed2;
    u8 packed3;
};

struct HugeFlameSpawnFrame {
    Vec3f zero;
    HugeFlameSpawnParam param;
};

extern "C" Vec3f* fn_91_E60C(Vec3f* self, f32 x, f32 y, f32 z);
extern "C" void fn_27_1D8370(u8* self, HugeFlameSpawnParam* param);
extern "C" const f32 lbl_91_rodata_90;

struct HugeFlameEffectRequestSurface {
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void request(u32 effectHandle, u32 flags);
};

struct HugeFlameEffectStateSurface {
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
    virtual void slot58();
    virtual void slot5C();
    virtual void slot60();
    virtual void slot64();
    virtual void slot68();
    virtual void slot6C();
    virtual void slot70();
    virtual void slot74();
    virtual void slot78();
    virtual void slot7C();
    virtual void slot80();
    virtual void slot84();
    virtual void slot88();
    virtual void slot8C();
    virtual void setActive(s32 value);
};

#pragma schedule off
extern "C" void fn_91_18D74(u8* self, u32 id, u32 group, u32 attr, f32 size) {
    HugeFlameSpawnFrame frame;
    s32 zero = 0;
    Vec3f* zeroVec = fn_91_E60C(
        &frame.zero, lbl_91_rodata_90, lbl_91_rodata_90, lbl_91_rodata_90);

    frame.param.id = id;
    frame.param.group0 = group;
    frame.param.group1 = group;
    frame.param.group2 = group;
    frame.param.bone0 = -1;
    frame.param.bone1 = -1;
    frame.param.reserved0 = zero;
    frame.param.reserved1 = zero;
    reinterpret_cast<u32*>(&frame.param.offset)[0] =
        reinterpret_cast<u32*>(zeroVec)[0];
    reinterpret_cast<u32*>(&frame.param.offset)[1] =
        reinterpret_cast<u32*>(zeroVec)[1];
    reinterpret_cast<u32*>(&frame.param.offset)[2] =
        reinterpret_cast<u32*>(zeroVec)[2];
    frame.param.size = size;
    frame.param.attr = attr;
    frame.param.reserved2 = zero;
    frame.param.hitType = 2;
    frame.param.flags = 0x80;
    frame.param.reserved3 = zero;
    frame.param.sfx = 0x35F;
    frame.param.reserved4 = zero;
    frame.param.packed0.high = 3;
    frame.param.packed0.middle = 0;
    frame.param.packed0.enabled = 1;
    frame.param.packed0.low = 0;
    frame.param.packed1.high = 0;

    fn_27_1D8370(self, &frame.param);

    HugeFlameEffectRequestSurface* module64 =
        *reinterpret_cast<HugeFlameEffectRequestSurface**>(
            *reinterpret_cast<u8**>(
                *reinterpret_cast<u8**>(self + 0x60) + 0xD8) + 0x64);
    u32 effectHandle = **reinterpret_cast<u32**>(self + 0x1F88);
    module64->request(effectHandle, 0x10000005);

    u8* moduleRoot = *reinterpret_cast<u8**>(self + 0x60);
    HugeFlameEffectStateSurface* module70 =
        *reinterpret_cast<HugeFlameEffectStateSurface**>(
            *reinterpret_cast<u8**>(moduleRoot + 0xD8) + 0x70);
    module70->setActive(zero);
}
#pragma schedule reset
