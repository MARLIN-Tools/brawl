#include <types.h>

extern "C" f32 getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
    u8* moduleAccesser, u32 id, u32 index);

extern "C" const f32 lbl_91_rodata_50;
extern "C" void __dl__FPv(void* ptr);

typedef f32 (*GetFloatFn)(void* self);
typedef f32 (*GetFlaggedFloatFn)(void* self, u32 flag);
typedef void (*SetFlaggedFloatFn)(void* self, u32 flag, f32 value);

struct PumpWaterFacingModuleSurface {
    virtual void slot000();
    virtual void slot004();
    virtual void slot008();
    virtual void slot00C();
    virtual void slot010();
    virtual void slot014();
    virtual void slot018();
    virtual void slot01C();
    virtual void slot020();
    virtual void slot024();
    virtual void slot028();
    virtual void slot02C();
    virtual void slot030();
    virtual void slot034();
    virtual void slot038();
    virtual void slot03C();
    virtual void slot040();
    virtual void slot044();
    virtual f32 getFacingRatio();
};

struct PumpWaterAngleModuleSurface {
    virtual void slot000();
    virtual void slot004();
    virtual void slot008();
    virtual void slot00C();
    virtual void slot010();
    virtual void slot014();
    virtual void slot018();
    virtual void slot01C();
    virtual void slot020();
    virtual void slot024();
    virtual void slot028();
    virtual void slot02C();
    virtual f32 getFlaggedFloat(u32 flag);
    virtual void setFlaggedFloat(f32 value, u32 flag);
};

struct PumpWaterModelNodeSurface {
    u8 vptrPrefix[0x8];
    virtual void slot000();
    virtual void slot004();
    virtual void slot008();
    virtual void slot00C();
    virtual void slot010();
    virtual void slot014();
    virtual void slot018();
    virtual void slot01C();
    virtual void slot020();
    virtual void slot024();
    virtual void slot028();
    virtual void slot02C();
    virtual void slot030();
    virtual void slot034();
    virtual void slot038();
    virtual void slot03C();
    virtual void slot040();
    virtual void slot044();
    virtual void slot048();
    virtual void slot04C();
    virtual void slot050();
    virtual void slot054();
    virtual void slot058();
    virtual void slot05C();
    virtual void slot060();
    virtual void slot064();
    virtual void setNodeAngle(s32 node, f32 value);
};

static void* get_module(u8* moduleAccesser, u32 offset) {
    u8* owner = *reinterpret_cast<u8**>(moduleAccesser + 0xD8);
    return *reinterpret_cast<void**>(owner + offset);
}

static void* call_vtable_ptr(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static void* call_secondary_virtual_ptr(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(static_cast<u8*>(object) + 0x08);
    return vtable[byteOffset / sizeof(void*)];
}

static void set_model_node_5_angle(void* modelModule, f32 angle) {
    reinterpret_cast<PumpWaterModelNodeSurface*>(modelModule)
        ->setNodeAngle(5, -angle);
}

#pragma schedule off
extern "C" void fn_91_142CC(u8*, u8* moduleAccesser) {
    PumpWaterFacingModuleSurface* module5c =
        reinterpret_cast<PumpWaterFacingModuleSurface*>(
            get_module(moduleAccesser, 0x5C));
    f32 facingRatio = module5c->getFacingRatio();

    f32 neutral = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
        moduleAccesser, 0x0FA0, 0);

    f32 target = neutral;
    if (facingRatio >= lbl_91_rodata_50) {
        f32 high = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
            moduleAccesser, 0x0FA1, 0);
        f32 delta = high - neutral;
        f32 scaled = facingRatio * delta;
        target += scaled;
    } else {
        f32 low = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
            moduleAccesser, 0x0FA2, 0);
        f32 negLow = -low;
        f32 negFacingRatio = -facingRatio;
        f32 delta = negLow - neutral;
        f32 scaled = negFacingRatio * delta;
        target += scaled;
    }

    f32 current =
        reinterpret_cast<PumpWaterAngleModuleSurface*>(
            get_module(moduleAccesser, 0x64))
            ->getFlaggedFloat(0x21000000);

    f32 maxStep = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
        moduleAccesser, 0x0FA3, 0);
    f32 delta = target - current;
    if (delta > maxStep) {
        delta = maxStep;
    } else if (delta < -maxStep) {
        delta = -maxStep;
    }

    f32 next = current + delta;
    reinterpret_cast<PumpWaterAngleModuleSurface*>(
        get_module(moduleAccesser, 0x64))
        ->setFlaggedFloat(next, 0x21000000);

    void* modelModule = get_module(moduleAccesser, 0x04);
    set_model_node_5_angle(modelModule, next);
}
#pragma schedule reset

#pragma schedule off
extern "C" void fn_91_14434(u8*, u8* moduleAccesser) {
    u8* owner = *reinterpret_cast<u8**>(moduleAccesser + 0xD8);
    void* modelModule = *reinterpret_cast<void**>(owner + 0x04);
    PumpWaterAngleModuleSurface* module64 =
        *reinterpret_cast<PumpWaterAngleModuleSurface**>(owner + 0x64);

    f32 angle = module64->getFlaggedFloat(0x21000000);
    f32 modelAngle = -angle;
    reinterpret_cast<PumpWaterModelNodeSurface*>(modelModule)
        ->setNodeAngle(5, modelAngle);
}
#pragma schedule reset

#pragma schedule off
extern "C" u8* fn_91_14494(u8* self, s32 shouldDelete) {
    if (self != 0 && static_cast<s16>(shouldDelete) > 0) {
        __dl__FPv(self);
    }

    return self;
}
#pragma schedule reset
