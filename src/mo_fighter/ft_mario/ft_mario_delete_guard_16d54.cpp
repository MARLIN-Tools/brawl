#include <types.h>

extern "C" void __dl__FPv(void* ptr);

#pragma schedule off

extern "C" u8* fn_91_16D54(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma schedule reset
