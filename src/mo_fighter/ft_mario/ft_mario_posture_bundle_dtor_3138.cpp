#include <types.h>

#pragma optimization_level 2

extern "C" void __dl__FPv(void* ptr);
extern "C" u8* fn_91_215C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_21F8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_B5324(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_3138(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_B5324(result + 0x30, static_cast<s16>(destroyKind));
        fn_91_21F8(result + 0x18, static_cast<s16>(destroyKind));
        fn_91_215C(result + 0x4, static_cast<s16>(destroyKind));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma optimization_level reset

