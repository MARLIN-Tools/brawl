#include <types.h>

#pragma optimization_level 2
#pragma dont_inline on

extern "C" void __dl__FPv(void* ptr);
extern "C" u8* fn_91_2C5C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2C9C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2CFC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2D5C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2DB8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2E30(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2E8C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2EE8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2F44(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C96C0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A1FE4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_CD934(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C9EDC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19C818(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A75E4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_22A38(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A2910(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_13C90(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_21038(u8* self, s16 shouldDelete);
extern "C" const u8 lbl_27_data_8E80[];

extern "C" u8* fn_91_2BC8(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_C96C0(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" void fn_91_2C24(u8* self, void* owner) {
    volatile u32 stackZero;
    *reinterpret_cast<const u8**>(self) = lbl_27_data_8E80;
    *reinterpret_cast<void**>(self + 0x4) = owner;
    *reinterpret_cast<u32*>(self + 0x8) = 0;
    stackZero = 0;
    *reinterpret_cast<s32*>(self + 0xC) = -1;
    *reinterpret_cast<s32*>(self + 0x10) = -1;
    *reinterpret_cast<u32*>(self + 0x14) = 0;
}

extern "C" u8* fn_91_2C5C(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_2C9C(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_2C5C(result + 0xC, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_2CFC(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        if (result != 0) {
            fn_27_1A1FE4(result, static_cast<s16>(destroyKind));
        }
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_2D5C(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 zeroKind = 0;
        fn_91_2CFC(result, static_cast<s16>(zeroKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_2DB8(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_2C9C(result + 0xAC, static_cast<s16>(destroyKind));
        fn_91_2D5C(result + 0x20, static_cast<s16>(destroyKind));
        fn_27_CD934(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_2E30(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_C9EDC(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_2E8C(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_19C818(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_2EE8(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_1A75E4(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_2F44(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_22A38(result + 0x34, static_cast<s16>(destroyKind));
        fn_27_1A2910(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_2FB0(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_13C90(result + 0x224, static_cast<s16>(destroyKind));
        fn_91_2F44(result + 0x1E8, static_cast<s16>(destroyKind));
        fn_27_21038(result + 0x1D8, static_cast<s16>(destroyKind));
        fn_91_2EE8(result + 0x1B8, static_cast<s16>(destroyKind));
        fn_91_2E8C(result + 0x198, static_cast<s16>(destroyKind));
        fn_91_2BC8(result + 0x160, static_cast<s16>(destroyKind));
        fn_91_2E30(result + 0xC4, static_cast<s16>(destroyKind));
        fn_91_2DB8(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma dont_inline reset
#pragma optimization_level reset
