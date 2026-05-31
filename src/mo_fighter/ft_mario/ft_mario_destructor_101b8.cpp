#include <types.h>

#pragma schedule off

extern "C" void fn_91_5CC4(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_91_101B8(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKindValue = 0;
        s16 destroyKind = destroyKindValue;
        fn_91_5CC4(result, destroyKind);

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma schedule reset
