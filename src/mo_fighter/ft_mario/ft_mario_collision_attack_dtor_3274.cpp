#include <types.h>

#pragma optimization_level 2

extern "C" void __dl__FPv(void* ptr);
extern "C" u8* __dt__27soCollisionAttackModuleImplFv(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A12AC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_CB998(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_CD1F0(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_3274(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        __dt__27soCollisionAttackModuleImplFv(result + 0x61C, static_cast<s16>(destroyKind));
        fn_27_1A12AC(result + 0x540, static_cast<s16>(destroyKind));
        fn_27_CB998(result + 0x2DC, static_cast<s16>(destroyKind));
        fn_27_CD1F0(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma optimization_level reset

