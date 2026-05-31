#include <types.h>

#pragma optimization_level 2
#pragma dont_inline on

extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_27_BED74(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C7770(u8* self, s16 shouldDelete);
extern "C" u8* __dt__16soModuleAccesserFv(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_93100(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19EB34(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A4E94(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1D81C8(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_1F00(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2258(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_5CC4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6164(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_61D0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_622C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_62C8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6308(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6364(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_63C0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_64A8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_668C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6714(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6770(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_67DC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_683C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_689C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_68F8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6A0C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6A78(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6AF0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6B30(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_72EC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7378(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_129B8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12E68(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12F04(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12FC0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_13034(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_11EC0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_11F34(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_11FC4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12050(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_120DC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12168(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_122EC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12348(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_123D0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1242C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1249C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_12560(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_11E50(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_11EC0(result + 0xCC, static_cast<s16>(destroyKind));
        register s32 zeroKind = 0;
        fn_27_1D81C8(result, static_cast<s16>(zeroKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_11EC0(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_11F34(result + 0x18368, static_cast<s16>(destroyKind));
        register s32 zeroKind = 0;
        fn_91_12168(result, static_cast<s16>(zeroKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_11F34(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_6164(result + 0x4B0, static_cast<s16>(destroyKind));
        fn_91_11FC4(result + 0x384, static_cast<s16>(destroyKind));
        fn_91_12050(result + 0x258, static_cast<s16>(destroyKind));
        fn_91_120DC(result + 0x12C, static_cast<s16>(destroyKind));
        fn_91_72EC(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_11FC4(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_622C(result + 0xDC, static_cast<s16>(destroyKind));
        fn_91_62C8(result + 0xC0, static_cast<s16>(destroyKind));
        fn_91_61D0(result + 0x14, static_cast<s16>(destroyKind));
        if (result != 0) {
            fn_27_C7770(result, static_cast<s16>(destroyKind));
        }
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12050(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_622C(result + 0xDC, static_cast<s16>(destroyKind));
        fn_91_62C8(result + 0xC0, static_cast<s16>(destroyKind));
        fn_91_61D0(result + 0x14, static_cast<s16>(destroyKind));
        if (result != 0) {
            fn_27_C7770(result, static_cast<s16>(destroyKind));
        }
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_120DC(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_622C(result + 0xDC, static_cast<s16>(destroyKind));
        fn_91_62C8(result + 0xC0, static_cast<s16>(destroyKind));
        fn_91_61D0(result + 0x14, static_cast<s16>(destroyKind));
        if (result != 0) {
            fn_27_C7770(result, static_cast<s16>(destroyKind));
        }
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12168(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_6308(result + 0x18324, static_cast<s16>(destroyKind));
        fn_91_6364(result + 0x1830C, static_cast<s16>(destroyKind));
        fn_91_122EC(result + 0x181B4, static_cast<s16>(destroyKind));
        fn_91_63C0(result + 0x1801C, static_cast<s16>(destroyKind));
        fn_91_12348(result + 0x1380, static_cast<s16>(destroyKind));
        fn_91_64A8(result + 0x1324, static_cast<s16>(destroyKind));
        fn_91_12E68(result + 0x115C, static_cast<s16>(destroyKind));
        fn_91_668C(result + 0x10B8, static_cast<s16>(destroyKind));
        fn_91_2258(result + 0x1084, static_cast<s16>(destroyKind));
        fn_91_12F04(result + 0x1060, static_cast<s16>(destroyKind));
        fn_91_6714(result + 0x104C, static_cast<s16>(destroyKind));
        fn_91_6770(result + 0x0EE8, static_cast<s16>(destroyKind));
        fn_91_67DC(result + 0x0E80, static_cast<s16>(destroyKind));
        fn_91_683C(result + 0x0E74, static_cast<s16>(destroyKind));
        fn_91_689C(result + 0x0E4C, static_cast<s16>(destroyKind));
        fn_91_68F8(result + 0x0DDC, static_cast<s16>(destroyKind));
        fn_91_12FC0(result + 0x0D58, static_cast<s16>(destroyKind));
        fn_91_13034(result + 0x0B10, static_cast<s16>(destroyKind));
        fn_91_6A0C(result + 0x0930, static_cast<s16>(destroyKind));
        fn_91_6A78(result + 0x0900, static_cast<s16>(destroyKind));
        fn_91_6AF0(result + 0x08F0, static_cast<s16>(destroyKind));
        fn_91_1F00(result + 0x08D8, static_cast<s16>(destroyKind));
        __dt__16soModuleAccesserFv(result + 0x07F8, static_cast<s16>(destroyKind));
        fn_91_6B30(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_122EC(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_BED74(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12348(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_27_93100(result + 0x16C60, static_cast<s16>(destroyKind));
        fn_91_123D0(result + 0x2C, static_cast<s16>(destroyKind));
        fn_27_19EB34(result + 0x10, static_cast<s16>(destroyKind));
        fn_27_1A4E94(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_123D0(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_1242C(result, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_1242C(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_1249C(result + 0x8, static_cast<s16>(destroyKind));
        register s32 zeroKind = 0;
        fn_91_5CC4(result, static_cast<s16>(zeroKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_1249C(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        if (result != 0) {
            register s32 destroyKind = -1;
            fn_91_12560(result + 0x4, static_cast<s16>(destroyKind));
        }
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12500(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_12560(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_12560(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        fn_91_7378(result + 0x14DD0, static_cast<s16>(destroyKind));
        fn_91_129B8(result + 0x4, static_cast<s16>(destroyKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma dont_inline reset
#pragma optimization_level reset
