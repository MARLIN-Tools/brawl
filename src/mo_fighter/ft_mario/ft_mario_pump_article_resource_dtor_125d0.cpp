#include <types.h>

#pragma optimization_level 2
#pragma dont_inline on

extern "C" void __dl__FPv(void* ptr);

extern "C" u8* __dt__17soModelModuleImplFv(u8* self, s16 shouldDelete);
extern "C" u8* __dt__19soPostureModuleImplFv(u8* self, s16 shouldDelete);
extern "C" u8* __dt__27soCollisionAttackModuleImplFv(u8* self, s16 shouldDelete);

extern "C" u8* fn_27_13C90(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19A33C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19CA80(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19FFEC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A241C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1D81C8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1DBB60(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_21038(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_25740(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_3544C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_4CAA0(u8* self, s16 shouldDelete);
extern "C" u8* __dt__16soModuleAccesserFv(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_82AD4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C31CC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C74E8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C7770(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_CC0F0(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_1A14(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_19B8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1F00(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2258(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_4504(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_4564(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_46A8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6088(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6164(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_61D0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_622C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_62C8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6308(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6364(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_63C0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_668C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6714(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6770(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_67DC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_683C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_689C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_68F8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6984(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6A78(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6AF0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6B30(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_72EC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_76F8(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_125D0(u8* self, s16 shouldDelete) {
    register u8* result = self;
    register s32 deleteFlag = shouldDelete;

    if (result != 0) {
        register s32 destroyKind = -1;
        register s32 zeroKind = 0;

        fn_91_6088(result + 0x1E08, static_cast<s16>(zeroKind));
        fn_27_1DBB60(result + 0x1D88, static_cast<s16>(destroyKind));

        u8* entry = result + 0x1B5C;
        fn_91_622C(entry + 0xDC, static_cast<s16>(destroyKind));
        fn_91_62C8(entry + 0xC0, static_cast<s16>(destroyKind));
        fn_91_61D0(entry + 0x14, static_cast<s16>(destroyKind));
        if (entry != 0) {
            fn_27_C7770(entry, static_cast<s16>(destroyKind));
        }

        entry = result + 0x1A30;
        fn_91_622C(entry + 0xDC, static_cast<s16>(destroyKind));
        fn_91_62C8(entry + 0xC0, static_cast<s16>(destroyKind));
        fn_91_61D0(entry + 0x14, static_cast<s16>(destroyKind));
        if (entry != 0) {
            fn_27_C7770(entry, static_cast<s16>(destroyKind));
        }

        entry = result + 0x1904;
        fn_91_622C(entry + 0xDC, static_cast<s16>(destroyKind));
        fn_91_62C8(entry + 0xC0, static_cast<s16>(destroyKind));
        fn_91_61D0(entry + 0x14, static_cast<s16>(destroyKind));
        if (entry != 0) {
            fn_27_C7770(entry, static_cast<s16>(destroyKind));
        }

        fn_91_72EC(result + 0x17D8, static_cast<s16>(destroyKind));

        fn_27_C31CC(result + 0x17BC, static_cast<s16>(destroyKind));
        fn_91_6308(result + 0x177C, static_cast<s16>(destroyKind));
        fn_91_6364(result + 0x1764, static_cast<s16>(destroyKind));
        fn_91_63C0(result + 0x15C8, static_cast<s16>(destroyKind));
        fn_91_46A8(result + 0x15A0, static_cast<s16>(destroyKind));

        fn_27_1A241C(result + 0x1508, static_cast<s16>(destroyKind));
        fn_91_1A14(result + 0x14E8, static_cast<s16>(zeroKind));
        fn_91_19B8(result + 0x14D0, static_cast<s16>(zeroKind));

        fn_91_4564(result + 0x1418, static_cast<s16>(destroyKind));
        fn_91_4504(result + 0x1404, static_cast<s16>(destroyKind));
        fn_91_76F8(result + 0x13EC, static_cast<s16>(destroyKind));
        fn_91_6984(result + 0x1368, static_cast<s16>(destroyKind));
        fn_27_C74E8(result + 0x1354, static_cast<s16>(destroyKind));

        fn_91_668C(result + 0x12B0, static_cast<s16>(destroyKind));
        fn_91_2258(result + 0x127C, static_cast<s16>(destroyKind));
        fn_91_6714(result + 0x1264, static_cast<s16>(destroyKind));
        fn_91_6770(result + 0x1100, static_cast<s16>(destroyKind));
        fn_91_67DC(result + 0x1098, static_cast<s16>(destroyKind));
        fn_91_683C(result + 0x108C, static_cast<s16>(destroyKind));
        fn_91_689C(result + 0x1064, static_cast<s16>(destroyKind));

        __dt__27soCollisionAttackModuleImplFv(result + 0x0FB8, static_cast<s16>(destroyKind));
        fn_27_82AD4(result + 0x0FB4, static_cast<s16>(destroyKind));
        fn_27_4CAA0(result + 0x0F30, static_cast<s16>(destroyKind));
        fn_27_19CA80(result + 0x0E94, static_cast<s16>(destroyKind));

        fn_91_68F8(result + 0x0E30, static_cast<s16>(destroyKind));
        fn_27_3544C(result + 0x0DF4, static_cast<s16>(destroyKind));
        fn_27_25740(result + 0x0D9C, static_cast<s16>(destroyKind));
        fn_27_CC0F0(result + 0x0D4C, static_cast<s16>(destroyKind));

        __dt__19soPostureModuleImplFv(result + 0x0CD4, static_cast<s16>(destroyKind));
        fn_27_19FFEC(result + 0x0C98, static_cast<s16>(destroyKind));
        fn_27_13C90(result + 0x0B28, static_cast<s16>(destroyKind));
        fn_27_21038(result + 0x0B14, static_cast<s16>(destroyKind));

        __dt__17soModelModuleImplFv(result + 0x0A40, static_cast<s16>(destroyKind));
        fn_27_19A33C(result + 0x09FC, static_cast<s16>(destroyKind));
        fn_91_6A78(result + 0x09CC, static_cast<s16>(destroyKind));
        fn_91_6AF0(result + 0x09BC, static_cast<s16>(destroyKind));
        fn_91_1F00(result + 0x09A4, static_cast<s16>(destroyKind));
        __dt__16soModuleAccesserFv(result + 0x08C4, static_cast<s16>(destroyKind));
        fn_91_6B30(result + 0x00CC, static_cast<s16>(destroyKind));

        fn_27_1D81C8(result, static_cast<s16>(zeroKind));
        if (static_cast<s16>(deleteFlag) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma dont_inline reset
#pragma optimization_level reset

