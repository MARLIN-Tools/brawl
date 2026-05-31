#pragma opt_common_subs off
#include <types.h>

#pragma optimization_level 2
#pragma dont_inline on

extern "C" void __dl__FPv(void* ptr);

extern "C" u8* __dt__22soControllerModuleImplFv(u8* self, s16 shouldDelete);

extern "C" u8* fn_27_13C90(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19FFEC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_21038(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_252D0(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_2BC8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6088(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6984(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12F64(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_12F04(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_12F64(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12F64(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 zeroKind = 0;
        __dt__22soControllerModuleImplFv(result, static_cast<s16>(zeroKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12FC0(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_252D0(result + 0x3C, static_cast<s16>(destroyKind));
        if (result != 0) {
            fn_27_19FFEC(result, static_cast<s16>(destroyKind));
        }
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_13034(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_13C90(result + 0xD8, static_cast<s16>(destroyKind));
        fn_27_21038(result + 0xC4, static_cast<s16>(destroyKind));
        fn_91_2BC8(result + 0x88, static_cast<s16>(destroyKind));
        fn_91_6984(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_130B8(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        if (result != 0) {
            register s32 zeroKind = 0;
            fn_91_6088(result, static_cast<s16>(zeroKind));
        }
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma dont_inline reset
#pragma optimization_level reset
