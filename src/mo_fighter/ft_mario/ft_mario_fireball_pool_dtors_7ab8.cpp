#include <types.h>

#pragma schedule off

extern "C" u8* fn_27_2DD40C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7814(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_79BC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7AB8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7B18(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

#pragma optimization_level 2
#pragma dont_inline on
extern "C" u8* fn_91_7AB8(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_2DD40C(result + 0x4, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}
#pragma dont_inline reset

#pragma dont_inline on
extern "C" u8* fn_91_7B18(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_91_7AB8(result + 0x7D38, static_cast<s16>(destroyKind));
        fn_91_79BC(result + 0x4, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}
#pragma dont_inline reset

extern "C" u8* fn_91_7B84(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_91_7B18(result + 0x1AA00, static_cast<s16>(destroyKind));

        if (result != 0) {
            s32 clearKind = 0;
            fn_91_7814(result, static_cast<s16>(clearKind));
        }

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}
#pragma optimization_level reset
