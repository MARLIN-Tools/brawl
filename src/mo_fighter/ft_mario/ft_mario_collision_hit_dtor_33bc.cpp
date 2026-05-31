#include <types.h>

#pragma optimization_level 2

extern "C" void __dl__FPv(void* ptr);
extern "C" u8* __dt__24soCollisionHitModuleImplFv(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_4CAA0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19B704(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_CC984(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_33BC(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        __dt__24soCollisionHitModuleImplFv(result + 0x8F4, static_cast<s16>(destroyKind));
        fn_27_CC984(result + 0x8B0, static_cast<s16>(destroyKind));
        fn_27_4CAA0(result + 0x82C, static_cast<s16>(destroyKind));
        fn_27_19B704(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma optimization_level reset

