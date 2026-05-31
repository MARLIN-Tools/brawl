#include <types.h>

#pragma optimization_level 2

extern "C" void __dl__FPv(void* ptr);
extern "C" void fn_27_198524(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_1985B4(u8* self, s16 shouldDelete);
extern "C" void fn_27_68888(
    u8* self, void* moduleAccesser, u8* owner, void* registration);
extern "C" u8* fn_27_689B0(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_3A5C(
    u8* self, void* moduleAccesser, void* registration) {
    fn_27_198524(self, 4, 0);
    fn_27_68888(self + 0x7C, moduleAccesser, self, registration);

    return self;
}

extern "C" u8* fn_91_3AB8(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_689B0(result + 0x7C, static_cast<s16>(destroyKind));
        if (result != 0) {
            fn_27_1985B4(result, static_cast<s16>(destroyKind));
        }

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma optimization_level reset

