#pragma opt_lifetimes off
#pragma dont_inline on
#pragma optimization_level 2

#include <types.h>

extern "C" u8* fn_27_19F4C4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A55B0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_93100(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_5CC4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7B84(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7DE8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7E48(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7EC4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7F20(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7F90(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_91_7E48(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_91_7DE8(result + 0x24680, destroyKind);

        if (result != 0) {
            fn_91_7B84(result, static_cast<s16>(0));
        }

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_7EC4(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 keepAlive = 0;
        fn_91_7E48(result, keepAlive);

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_7F20(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        s16 keepAlive = 0;
        fn_91_7EC4(result + 0x8, destroyKind);
        fn_91_5CC4(result, keepAlive);

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_7F90(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_91_7F20(result, destroyKind);

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_7FEC(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_27_93100(result + 0x25A6C, destroyKind);
        fn_91_7F90(result + 0x7C, destroyKind);
        fn_27_19F4C4(result + 0x20, destroyKind);
        fn_27_1A55B0(result, destroyKind);

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma optimization_level reset

