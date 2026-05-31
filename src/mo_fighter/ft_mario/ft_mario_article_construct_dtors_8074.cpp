#include <types.h>

#pragma optimization_level 2

extern "C" u8* fn_27_197E94(u8* self, s32 arg1, s32 arg2);
extern "C" u8* fn_27_197EF4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1986BC(u8* self, s32 arg1, s32 arg2);
extern "C" u8* fn_27_19874C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1991F0(u8* self, s32 arg);
extern "C" u8* fn_27_199214(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_14DFE4(u8* self, u32 arg1, u8 arg2, u8* member220, u8* member94, u8* member78, u8* owner, u32 arg3, s32 arg4);
extern "C" u8* fn_27_14E050(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_14FCF4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1CCCC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_9747C(u8* self, u32 arg1, u8* owner, u32 arg2, u8* member5c, u8* member38, u32 arg3, u32 arg6, u32 arg4, s32 count, u32 arg5, u8* member50);
extern "C" u8* fn_27_97968(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_A78C0(u8* self);
extern "C" u8* fn_27_A78FC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C9FE4(u8* self, s32 arg1, s32 arg2);
extern "C" u8* fn_27_CAF4C(u8* self, s32 arg);
extern "C" u8* fn_27_CB048(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_CBEC8(u8* self, s32 arg1, s32 arg2);
extern "C" u8* fn_27_CBF58(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_D37BC(u8* self, s32 arg1, const void* data, s32 arg3);
extern "C" u8* fn_91_644C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_8140(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" const u8 lbl_91_data_4[];

extern "C" u8* fn_91_8074(u8* self, u32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6) {
    u8* result = self;

    fn_27_CBEC8(result, 1, 0);
    fn_27_1986BC(result + 0x38, 1, 0);
    fn_27_C9FE4(result + 0x50, 1, 0);
    fn_27_D37BC(result + 0x5C, 1, lbl_91_data_4, 0);
    fn_27_9747C(result + 0x6C, arg1, result, arg2, result + 0x5C, result + 0x38, arg3, arg6, arg4, 10, arg5, result + 0x50);

    return result;
}

extern "C" u8* fn_91_8140(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_19874C(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_819C(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_27_97968(result + 0x6C, destroyKind);
        fn_27_1CCCC(result + 0x5C, destroyKind);
        fn_91_644C(result + 0x50, destroyKind);
        fn_91_8140(result + 0x38, destroyKind);

        if (result != 0) {
            fn_27_CBF58(result, destroyKind);
        }

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_8234(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_14FCF4(result, static_cast<s16>(destroyKind));

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

extern "C" u8* fn_91_8290(u8* self, u32 arg1, u32 arg2, u32 arg3) {
    u8* result = self;

    fn_27_197E94(result, 1, 0);
    fn_27_14DFE4(result + 0x10, arg1, static_cast<u8>(arg2), result + 0x220, result + 0x94, result + 0x78, result, arg3, 8);
    fn_27_A78C0(result + 0x78);
    fn_27_1991F0(result + 0x94, 0);
    fn_27_CAF4C(result + 0x220, 0);

    return result;
}

extern "C" u8* fn_91_8328(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_27_CB048(result + 0x220, destroyKind);
        fn_27_199214(result + 0x94, destroyKind);
        fn_27_A78FC(result + 0x78, destroyKind);
        fn_27_14E050(result + 0x10, destroyKind);

        if (result != 0) {
            fn_27_197EF4(result, destroyKind);
        }

        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

#pragma optimization_level reset

