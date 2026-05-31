#include <types.h>

#pragma schedule off

extern "C" u8* fn_91_1A84(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_91_1AC4(u8* self, s32 shouldDelete) {
    u8* result = self;
    s32 deleteFlag = shouldDelete;

    if (result != 0) {
        s32 zero = 0;
        fn_91_1A84(result, static_cast<s16>(zero));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

