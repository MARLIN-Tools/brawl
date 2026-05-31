#include <types.h>

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

typedef void (*GetIndexedVecFn)(Vec3f* out, void* self, s32 index, s32 arg);
typedef f32 (*GetFloatFn)(void* self, u32 id);
typedef void (*SetFloatFn)(void* self, u32 id, f32 value);
typedef f32 (*GetModelFloatFn)(void* self);
typedef void (*SpawnTraceFn)(
    void* self,
    u32 id,
    const u32* mask,
    const Vec3f* pos,
    const Vec3f* rot,
    f32 scale,
    const Vec3f* speed,
    s32 arg);

extern "C" void __dl__FPv(void* ptr);
extern "C" void fn_91_169EC(Vec3f* dst, const Vec3f* src);
extern "C" bool fn_27_31174(
    u8* moduleAccesser,
    const Vec3f* current,
    const Vec3f* delta,
    const u32* mask,
    Vec3f* outPos,
    Vec3f* outRot,
    s32 arg);

extern "C" const f32 lbl_91_rodata_98;
extern "C" const f32 lbl_91_rodata_9C;

static void* get_module(u8* moduleAccesser, u32 offset) {
    return *reinterpret_cast<void**>(moduleAccesser + offset);
}

static void* call_vtable_ptr(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static void* call_secondary_virtual_ptr(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(static_cast<u8*>(object) + 0x08);
    return vtable[byteOffset / sizeof(void*)];
}

static void get_model_vec(u8* moduleAccesser, Vec3f* out, s32 index) {
    void* modelModule = get_module(moduleAccesser, 0x04);
    reinterpret_cast<GetIndexedVecFn>(call_secondary_virtual_ptr(modelModule, 0x98))(
        out, modelModule, index, 0);
}

static void set_param_float(u8* moduleAccesser, u32 id, f32 value) {
    void* paramModule = get_module(moduleAccesser, 0x64);
    reinterpret_cast<SetFloatFn>(call_vtable_ptr(paramModule, 0x3C))(paramModule, id, value);
}

static f32 get_param_float(u8* moduleAccesser, u32 id) {
    void* paramModule = get_module(moduleAccesser, 0x64);
    return reinterpret_cast<GetFloatFn>(call_vtable_ptr(paramModule, 0x38))(paramModule, id);
}

extern "C" void fn_91_19088(u8*, u8* moduleAccesser) {
    Vec3f first;
    get_model_vec(moduleAccesser, &first, 3);
    set_param_float(moduleAccesser, 0x11000001, first.x);
    set_param_float(moduleAccesser, 0x11000002, first.y);

    Vec3f second;
    get_model_vec(moduleAccesser, &second, 4);
    set_param_float(moduleAccesser, 0x11000003, second.x);
    set_param_float(moduleAccesser, 0x11000004, second.y);
}

extern "C" void fn_91_19184(u8*, u8* moduleAccesser, s32 modelIndex, const Vec3f* target, Vec3f* current) {
    u32 mask = 0xFFFF;

    Vec3f modelVec;
    get_model_vec(moduleAccesser, &modelVec, modelIndex);
    fn_91_169EC(current, &modelVec);
    current->z = lbl_91_rodata_98;

    Vec3f delta = {
        target->x - current->x,
        target->y - current->y,
        target->z - current->z,
    };

    Vec3f traceDir;
    fn_91_169EC(&traceDir, &delta);

    Vec3f outPos;
    Vec3f outRot;
    if (fn_27_31174(moduleAccesser, current, &traceDir, &mask, &outPos, &outRot, 1)) {
        Vec3f rot = { lbl_91_rodata_98, lbl_91_rodata_98, lbl_91_rodata_98 };
        void* modelModule = get_module(moduleAccesser, 0x0C);
        rot.z = reinterpret_cast<GetModelFloatFn>(call_vtable_ptr(modelModule, 0x50))(modelModule);

        Vec3f speed = { lbl_91_rodata_98, lbl_91_rodata_98, lbl_91_rodata_98 };
        u32 usedMask = mask;
        void* effectModule = get_module(moduleAccesser, 0x88);
        reinterpret_cast<SpawnTraceFn>(call_vtable_ptr(effectModule, 0x30))(
            effectModule, 0x00E00003, &usedMask, &outPos, &rot, lbl_91_rodata_9C, &speed, 0);
    }
}

extern "C" void fn_91_192D0(u8* self, u8* moduleAccesser) {
    Vec3f target = {
        get_param_float(moduleAccesser, 0x11000001),
        get_param_float(moduleAccesser, 0x11000002),
        lbl_91_rodata_98,
    };
    Vec3f current;
    fn_91_19184(self, moduleAccesser, 3, &target, &current);
    set_param_float(moduleAccesser, 0x11000001, current.x);
    set_param_float(moduleAccesser, 0x11000002, current.y);

    target.x = get_param_float(moduleAccesser, 0x11000003);
    target.y = get_param_float(moduleAccesser, 0x11000004);
    fn_91_19184(self, moduleAccesser, 4, &target, &current);
    set_param_float(moduleAccesser, 0x11000003, current.x);
    set_param_float(moduleAccesser, 0x11000004, current.y);
}

extern "C" u8* fn_91_19444(u8* self, s32 deleteFlag) {
    if (self != 0 && static_cast<s16>(deleteFlag) > 0) {
        __dl__FPv(self);
    }
    return self;
}

