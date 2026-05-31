#include <types.h>

#pragma schedule off
#pragma auto_inline off
#pragma dont_inline on

extern "C" u8* fn_91_7C00(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7D88(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_91_7D88(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKindValue = -1;
        s16 destroyKind = destroyKindValue;
        fn_91_7C00(result + 0x4, destroyKind);

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_7DE8(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKindValue = -1;
        s16 destroyKind = destroyKindValue;
        fn_91_7D88(result + 0x8, destroyKind);

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma dont_inline reset
#pragma auto_inline reset
