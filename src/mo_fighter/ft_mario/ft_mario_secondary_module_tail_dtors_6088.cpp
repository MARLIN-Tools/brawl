#include <types.h>

extern "C" void __dl__FPv(void* ptr);
extern "C" u8* __dt__16acCmdInterpreterFv(u8* self, s32 shouldDelete);
extern "C" u8* __dt__16soStopModuleImplFv(u8* self, s16 shouldDelete);
extern "C" u8* __dt__17soModelModuleImplFv(u8* self, s16 shouldDelete);
extern "C" u8* __dt__20soResourceModuleImplFv(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1A14(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_19B8(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_21B8(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_2818(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_2C9C(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_3FF4(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_40D0(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4504(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4564(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_46A8(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_5760(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_5830(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_6124(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_61D0(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_622C(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_644C(u8* self, s32 shouldDelete);
extern "C" u8* fn_27_1CCCC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A1E70(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A241C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A262C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_5AE44(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_565F0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_63EBC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_6880C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_6A3D8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_5C674(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_8EC54(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_97968(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_A0C34(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_A0C74(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_B5324(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_CBB00(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_CBDE8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_CBF58(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_CD934(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_D2AA4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_D5D1C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_D597C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_D60BC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_D628C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_D72DC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_D8EC0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_18CF74(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_18D030(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_18D0EC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_18D1A8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_18D264(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_18D320(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_18D3DC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_18D554(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_18D610(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_18D6CC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_18D788(u8* self, s16 shouldDelete);

static void delete_if_requested(u8* self, s32 shouldDelete) {
    if (static_cast<s16>(shouldDelete) > 0) {
        __dl__FPv(self);
    }
}

#define DEFINE_DELETE_GUARD(fn_name)                                            \
    extern "C" u8* fn_name(u8* self, s32 shouldDelete) {                       \
        u8* result = self;                                                      \
                                                                                \
        if (result != 0) {                                                      \
            delete_if_requested(result, shouldDelete);                          \
        }                                                                       \
                                                                                \
        return result;                                                          \
    }

DEFINE_DELETE_GUARD(fn_91_6088)

extern "C" u8* fn_91_60C8(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_6124(result, 0);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

DEFINE_DELETE_GUARD(fn_91_6124)

extern "C" u8* fn_91_6164(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_61D0(result + 0x50, -1);
        fn_91_622C(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_61D0(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_A0C74(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_622C(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        __dt__16acCmdInterpreterFv(result, 0);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

DEFINE_DELETE_GUARD(fn_91_6288)
DEFINE_DELETE_GUARD(fn_91_62C8)

extern "C" u8* fn_91_6308(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_63EBC(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_6364(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_5C674(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_63C0(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_97968(result + 0x58, -1);
        fn_27_1CCCC(result + 0x48, -1);
        fn_91_644C(result + 0x3C, -1);
        fn_27_CBF58(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_644C(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_A0C34(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_64A8(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_46A8(result + 0x38, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_6508(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        if (result + 0x30 != 0) {
            fn_27_1A241C(result + 0x40, -1);
            fn_91_5830(result + 0x30, 0);
        }

        fn_91_1A14(result + 0x20, 0);
        fn_91_5760(result, 0);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_65A4(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_2C9C(result + 0x8C, -1);
        if (result + 0x20 != 0) {
            fn_27_1A1E70(result + 0x20, -1);
        }
        fn_27_CD934(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_662C(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_46A8(result + 0x14, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_668C(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        if (result + 0x24 != 0) {
            fn_27_1A262C(result + 0x34, -1);
            fn_91_40D0(result + 0x24, 0);
        }

        fn_91_3FF4(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_6714(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_5AE44(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_6770(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_6A3D8(result + 0x110, -1);
        fn_27_CBB00(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_67DC(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_565F0(result + 0xC, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_683C(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_6880C(result + 0x4, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_689C(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        __dt__16soStopModuleImplFv(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_68F8(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_B5324(result + 0x20, -1);
        if (result + 0x10 != 0) {
            fn_91_21B8(result + 0x10, 0);
        }
        fn_91_21B8(result, 0);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_6984(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_2C9C(result + 0x6C, -1);
        if (result + 0x20 != 0) {
            fn_27_D2AA4(result + 0x20, -1);
        }
        fn_27_CD934(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_6A0C(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        __dt__17soModelModuleImplFv(result + 0x114, -1);
        fn_27_CBDE8(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_6A78(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        __dt__20soResourceModuleImplFv(result + 0x18, -1);
        fn_91_2818(result, 0);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

DEFINE_DELETE_GUARD(fn_91_6AF0)

extern "C" u8* fn_91_6B30(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_D628C(result + 0x7BC, -1);
        fn_27_18CF74(result + 0x784, -1);
        fn_27_18D030(result + 0x728, -1);
        fn_27_18D0EC(result + 0x6CC, -1);
        fn_27_18D1A8(result + 0x670, -1);
        fn_27_18D264(result + 0x614, -1);
        fn_27_18D320(result + 0x5B8, -1);
        fn_27_18D3DC(result + 0x574, -1);
        fn_27_D5D1C(result + 0x518, -1);
        fn_27_18D554(result + 0x4BC, -1);
        fn_27_D72DC(result + 0x460, -1);
        fn_27_18D610(result + 0x404, -1);
        fn_27_D597C(result + 0x3C0, -1);
        fn_27_D60BC(result + 0x364, -1);
        fn_27_18D6CC(result + 0x1B8, -1);
        fn_27_18D788(result + 0xCC, -1);
        fn_27_8EC54(result + 0xB8, -1);
        fn_27_D8EC0(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

#undef DEFINE_DELETE_GUARD

