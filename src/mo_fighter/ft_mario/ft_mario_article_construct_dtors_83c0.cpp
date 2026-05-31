#include <types.h>

#pragma optimization_level 2

extern "C" u8* fn_27_10158(u8* self, u32 arg1, u32 arg2, u8* owner, s32 arg4);
extern "C" u8* fn_27_10424(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_14CD30(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1966BC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_197FD4(u8* self, s32 arg1, s32 arg2);
extern "C" u8* fn_27_198034(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_198148(u8* self, s32 arg);
extern "C" u8* fn_27_19816C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19A91C(u8* self, s32 arg1, s32 arg2);
extern "C" u8* fn_27_19A97C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_5BFA0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_ACC5C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_B64B8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_B7E20(u8* self, u32 arg1, u8* owner, u8* member48, u32 arg2, void* bss2ba4, void* bss2bcc);
extern "C" u8* fn_27_B81C4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_BED74(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C21DC(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8 lbl_27_bss_2BA4[];
extern "C" u8 lbl_27_bss_2BCC[];

extern "C" u8* fn_91_83C0(u8* self, u32 arg1, u32 arg2) {
    u8* result = self;

    fn_27_19A91C(result, 2, 0);
    fn_27_10158(result + 0x7C, arg1, arg2, result, 1);

    return result;
}

extern "C" u8* fn_91_8420(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_27_10424(result + 0x7C, destroyKind);

        if (result != 0) {
            fn_27_19A97C(result, destroyKind);
        }

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_8494(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_ACC5C(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_84F0(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_B64B8(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_854C(u8* self, u32 arg1, u32 arg2) {
    u8* result = self;

    fn_27_197FD4(result, 3, 0);
    fn_27_198148(result + 0x48, 0);
    fn_27_B7E20(result + 0xA4, arg1, result, result + 0x48, arg2, lbl_27_bss_2BA4, lbl_27_bss_2BCC);

    return result;
}

extern "C" u8* fn_91_85C8(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_19816C(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_8624(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_27_B81C4(result + 0xA4, destroyKind);
        fn_91_85C8(result + 0x48, destroyKind);

        if (result != 0) {
            fn_27_198034(result, destroyKind);
        }

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_86A4(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_BED74(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_8700(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_C21DC(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_875C(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_1966BC(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_87B8(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_5BFA0(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_8814(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_14CD30(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma optimization_level reset

