#include <types.h>

#pragma optimization_level 2

extern "C" void __dl__FPv(void* ptr);
extern "C" void fn_27_D2FF0(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_D3080(u8* self, s16 shouldDelete);
extern "C" void fn_27_61454(
    u8* self, void* moduleAccesser, u8* owner, void* tableA, void* tableB,
    void* registration);
extern "C" u8* fn_27_614C4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_64D9C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_66114(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1540CC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_69684(u8* self, s16 shouldDelete);
extern "C" const u8 lbl_27_bss_4694[];
extern "C" const u8 lbl_27_bss_46AC[];

static void delete_if_requested(u8* self, s16 shouldDelete) {
    if (static_cast<s16>(shouldDelete) > 0) {
        __dl__FPv(self);
    }
}

extern "C" u8* fn_91_380C(
    u8* self, void* moduleAccesser, void* registration) {
    fn_27_D2FF0(self, 1, 0);
    fn_27_61454(
        self + 0xAC, moduleAccesser, self, const_cast<u8*>(lbl_27_bss_4694),
        const_cast<u8*>(lbl_27_bss_46AC), registration);

    return self;
}

extern "C" u8* fn_91_3878(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s16 destroyKind = -1;
        fn_27_614C4(result + 0xAC, destroyKind);

        if (result != 0) {
            fn_27_D3080(result, destroyKind);
        }

        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_38EC(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_64D9C(result, static_cast<s16>(destroyKind));
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_3948(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_66114(result, static_cast<s16>(destroyKind));
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_39A4(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_1540CC(result, static_cast<s16>(destroyKind));
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_3A00(u8* self, s16 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        s32 destroyKind = -1;
        fn_27_69684(result, static_cast<s16>(destroyKind));
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

#pragma optimization_level reset

