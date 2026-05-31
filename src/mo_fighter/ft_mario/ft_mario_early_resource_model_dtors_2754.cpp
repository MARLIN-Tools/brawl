#include <types.h>

#pragma optimization_level 2
#pragma dont_inline on

extern "C" void __dl__FPv(void* ptr);
extern "C" void fn_91_1A70(u8* self, u8 flag);
extern "C" u8* fn_91_2818(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2958(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_14B698(u8* self, s16 shouldDelete);
extern "C" void fn_27_19A7DC(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_19A83C(u8* self, s16 shouldDelete);
extern "C" void fn_27_CC75C(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_CC7EC(u8* self, s16 shouldDelete);
extern "C" void __ct__20soResourceModuleImplFUlP24soResourceIdAccesserImplUl(
    u8* self, u32 resourceId, void* accesser, u32 count);
extern "C" u8* __dt__20soResourceModuleImplFv(u8* self, s16 shouldDelete);
extern "C" void __ct__17soModelModuleImplFP16soModuleAccesserPvUlUlPvf(
    u8* self, void* moduleAccesser, void* owner, float scale, u32 resourceId,
    void* visibilityArray, u32 modelKind);
extern "C" u8* __dt__17soModelModuleImplFv(u8* self, s16 shouldDelete);
extern "C" const u8 lbl_27_data_2C030[];

extern "C" u8* fn_91_2754(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_14B698(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_27B0(
    u8* self, void*, void*, u32 resourceCount, void* resourceAccesser) {
    fn_91_1A70(self, 0);
    *reinterpret_cast<const u8**>(self) = lbl_27_data_2C030;
    *reinterpret_cast<void**>(self + 0x8) = resourceAccesser;
    __ct__20soResourceModuleImplFUlP24soResourceIdAccesserImplUl(
        self + 0xC, 0, self, static_cast<u8>(resourceCount));

    return self;
}

extern "C" u8* fn_91_2818(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_2858(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        register s32 zeroKind = 0;
        __dt__20soResourceModuleImplFv(result + 0xC, static_cast<s16>(destroyKind));
        if (result != 0) {
            fn_91_2818(result, static_cast<s16>(zeroKind));
        }
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_28D0(
    u8* self, void* moduleAccesser, float modelScale, u32 resourceId,
    u32 modelKind) {
    fn_27_19A7DC(self, 8, 0);
    fn_27_CC75C(self + 0x1AC, 3, 0);
    __ct__17soModelModuleImplFP16soModuleAccesserPvUlUlPvf(
        self + 0x1F4, moduleAccesser, self, modelScale, resourceId,
        self + 0x1AC, modelKind);

    return self;
}

extern "C" u8* fn_91_2958(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_CC7EC(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_29B4(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        __dt__17soModelModuleImplFv(result + 0x1F4, static_cast<s16>(destroyKind));
        fn_91_2958(result + 0x1AC, static_cast<s16>(destroyKind));
        fn_27_19A83C(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma dont_inline reset
#pragma optimization_level reset
