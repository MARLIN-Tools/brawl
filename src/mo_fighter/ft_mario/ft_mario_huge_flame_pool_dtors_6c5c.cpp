#include <types.h>

#pragma schedule off
#pragma dont_inline on

extern "C" u8* fn_91_5D04(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6C5C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6CBC(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_91_6C5C(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_91_5D04(result + 0x4, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_6CBC(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_91_6C5C(result + 0x8, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_6D1C(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_91_6CBC(result + 0x4, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_6D7C(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        if (result != 0) {
            s32 destroyKind = -1;
            fn_91_6CBC(result + 0x4, static_cast<s16>(destroyKind));
        }

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma dont_inline reset

