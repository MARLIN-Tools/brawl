#include <types.h>

#pragma optimization_level 2
#pragma dont_inline on

extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_27_C74E8(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_4504(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_4564(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_65A4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_662C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7378(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_76F8(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_12A28(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12A98(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12B08(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12B78(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12BE8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12C58(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12CC4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12D30(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12D9C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12E08(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_129B8(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x12F78, static_cast<s16>(destroyKind));
        fn_91_12A28(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12A28(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x11120, static_cast<s16>(destroyKind));
        fn_91_12A98(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12A98(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x0F2C8, static_cast<s16>(destroyKind));
        fn_91_12B08(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12B08(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x0D470, static_cast<s16>(destroyKind));
        fn_91_12B78(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12B78(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x0B618, static_cast<s16>(destroyKind));
        fn_91_12BE8(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12BE8(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x097C0, static_cast<s16>(destroyKind));
        fn_91_12C58(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12C58(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x07968, static_cast<s16>(destroyKind));
        fn_91_12CC4(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12CC4(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x05B10, static_cast<s16>(destroyKind));
        fn_91_12D30(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12D30(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x03CB8, static_cast<s16>(destroyKind));
        fn_91_12D9C(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12D9C(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x01E60, static_cast<s16>(destroyKind));
        fn_91_12E08(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12E08(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x8, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12E68(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_4564(result + 0x118, static_cast<s16>(destroyKind));
        fn_91_4504(result + 0x104, static_cast<s16>(destroyKind));
        fn_91_76F8(result + 0xEC, static_cast<s16>(destroyKind));
        fn_91_65A4(result + 0x48, static_cast<s16>(destroyKind));
        fn_91_662C(result + 0x10, static_cast<s16>(destroyKind));
        fn_27_C74E8(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma dont_inline reset
#pragma optimization_level reset
