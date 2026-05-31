#include <types.h>

#pragma optimization_level 2
#pragma dont_inline on

extern "C" void __dl__FPv(void* ptr);
extern "C" void fn_27_1D81C8(u8* self, s16 arg);
extern "C" void fn_27_252D0(u8* self, s16 deleteFlag);
extern "C" void fn_27_13C90(u8* self, s16 deleteFlag);
extern "C" void fn_27_21038(u8* self, s16 deleteFlag);
extern "C" void __dt__16soModuleAccesserFv(u8* self, s16 deleteFlag);

extern "C" void fn_91_1F00(u8* self, s16 deleteFlag);
extern "C" void fn_91_2258(u8* self, s16 deleteFlag);
extern "C" void fn_91_6308(u8* self, s16 deleteFlag);
extern "C" void fn_91_6364(u8* self, s16 deleteFlag);
extern "C" void fn_91_63C0(u8* self, s16 deleteFlag);
extern "C" void fn_91_64A8(u8* self, s16 deleteFlag);
extern "C" void fn_91_6714(u8* self, s16 deleteFlag);
extern "C" void fn_91_6770(u8* self, s16 deleteFlag);
extern "C" void fn_91_67DC(u8* self, s16 deleteFlag);
extern "C" void fn_91_683C(u8* self, s16 deleteFlag);
extern "C" void fn_91_689C(u8* self, s16 deleteFlag);
extern "C" void fn_91_68F8(u8* self, s16 deleteFlag);
extern "C" void fn_91_6984(u8* self, s16 deleteFlag);
extern "C" void fn_91_6A0C(u8* self, s16 deleteFlag);
extern "C" void fn_91_6A78(u8* self, s16 deleteFlag);
extern "C" void fn_91_6AF0(u8* self, s16 deleteFlag);
extern "C" void fn_91_6B30(u8* self, s16 deleteFlag);

extern "C" u8* fn_91_7C00(u8* self, s16 deleteFlag) {
    register u8* result = self;
    register s32 shouldDelete = deleteFlag;

    if (result != 0) {
        if (result != 0) {
            if (result + 0x00CC != 0) {
                if (result + 0x00CC != 0) {
                    register s32 destroyKind = -1;
                    fn_91_6308(result + 0x130C, static_cast<s16>(destroyKind));
                    fn_91_6364(result + 0x12F4, static_cast<s16>(destroyKind));
                    fn_91_63C0(result + 0x1158, static_cast<s16>(destroyKind));
                    fn_91_64A8(result + 0x10F8, static_cast<s16>(destroyKind));
                    fn_91_2258(result + 0x10BC, static_cast<s16>(destroyKind));
                    fn_91_6714(result + 0x10A4, static_cast<s16>(destroyKind));
                    fn_91_6770(result + 0x0F40, static_cast<s16>(destroyKind));
                    fn_91_67DC(result + 0x0ED8, static_cast<s16>(destroyKind));
                    fn_91_683C(result + 0x0ECC, static_cast<s16>(destroyKind));
                    fn_91_689C(result + 0x0EA4, static_cast<s16>(destroyKind));
                    fn_91_68F8(result + 0x0E34, static_cast<s16>(destroyKind));

                    if (result + 0x0DE8 != 0) {
                        fn_27_252D0(result + 0x0DEC, static_cast<s16>(destroyKind));
                    }

                    if (result + 0x0BDC != 0) {
                        register s32 middleDestroyKind = -1;
                        fn_27_13C90(result + 0x0C78, static_cast<s16>(middleDestroyKind));
                        fn_27_21038(result + 0x0C64, static_cast<s16>(middleDestroyKind));
                        fn_91_6984(result + 0x0BDC, static_cast<s16>(middleDestroyKind));
                    }

                    {
                        register s32 tailDestroyKind = -1;
                        fn_91_6A0C(result + 0x09FC, static_cast<s16>(tailDestroyKind));
                        fn_91_6A78(result + 0x09CC, static_cast<s16>(tailDestroyKind));
                        fn_91_6AF0(result + 0x09BC, static_cast<s16>(tailDestroyKind));
                        fn_91_1F00(result + 0x09A4, static_cast<s16>(tailDestroyKind));
                        __dt__16soModuleAccesserFv(
                            result + 0x08C4, static_cast<s16>(tailDestroyKind));
                        fn_91_6B30(result + 0x00CC, static_cast<s16>(tailDestroyKind));
                    }
                }
            }

            register s32 zeroKind = 0;
            fn_27_1D81C8(result, static_cast<s16>(zeroKind));
        }
        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma dont_inline reset
#pragma optimization_level reset
