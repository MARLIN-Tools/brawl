#include <types.h>

#pragma optimization_level 2
#pragma dont_inline on

extern "C" u8* fn_91_6DE0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6D7C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7754(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_77B4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7884(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_78E4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7950(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7AB8(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_91_7754(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_6DE0(result + 0x4, static_cast<s16>(destroyKind));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_77B4(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7754(result + 0x8, static_cast<s16>(destroyKind));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_7814(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_77B4(result + 0x1FCC, static_cast<s16>(destroyKind));
        register s32 zeroKind = 0;
        fn_91_6D7C(result, static_cast<s16>(zeroKind));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_7884(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7AB8(result + 0x8, static_cast<s16>(destroyKind));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_78E4(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7AB8(result + 0x1F54, static_cast<s16>(destroyKind));
        fn_91_7884(result + 0x4, static_cast<s16>(destroyKind));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_7950(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7AB8(result + 0x3EA0, static_cast<s16>(destroyKind));
        fn_91_78E4(result + 0x4, static_cast<s16>(destroyKind));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_79BC(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7AB8(result + 0x5DEC, static_cast<s16>(destroyKind));
        fn_91_7950(result + 0x4, static_cast<s16>(destroyKind));

        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma dont_inline reset
#pragma optimization_level reset

