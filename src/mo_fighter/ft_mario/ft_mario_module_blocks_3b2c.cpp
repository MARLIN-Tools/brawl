#include <types.h>

extern "C" void __dl__FPv(void* ptr);
extern "C" u8* fn_91_19B8(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_1A14(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_3BBC(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_3DF4(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_3FF4(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4060(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_40D0(u8* self, s32 shouldDelete);
extern "C" void fn_27_57EC4(u8* self);
extern "C" void fn_27_561E0(
    u8* self, void* moduleAccesser, u8* owner, void* registration,
    s32 count, s32 flags, void* extra);
extern "C" u8* fn_27_565F0(u8* self, s16 shouldDelete);
extern "C" void fn_27_199DDC(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_199E3C(u8* self, s16 shouldDelete);
extern "C" void fn_27_6A244(u8* self, void* moduleAccesser, u8* owner);
extern "C" u8* fn_27_6A3D8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_5B39C(u8* self, s16 shouldDelete);
extern "C" void fn_27_1999C4(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_199A54(u8* self, s16 shouldDelete);
extern "C" void fn_27_19BF3C(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_19BFCC(u8* self, s16 shouldDelete);
extern "C" void fn_27_150320(
    u8* self, void* moduleAccesser, s16 slot, u8* owner, u8* array);
extern "C" u8* fn_27_150488(u8* self, s16 shouldDelete);
extern "C" void fn_27_CB410(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_CB4A0(u8* self, s16 shouldDelete);
extern "C" void fn_27_B215C(
    u8* self, void* moduleAccesser, u8* owner, void* arg0, void* arg1,
    void* arg2);
extern "C" u8* fn_27_B21D0(u8* self, s16 shouldDelete);
extern "C" void fn_27_711E4(u8* self, s16 mode, u8* child);
extern "C" void fn_27_1AB96C(u8* self, s32 flags);
extern "C" u8* fn_27_1A2524(u8* self, s16 shouldDelete);
extern "C" const u8 lbl_91_data_2578[];

static void delete_if_requested(u8* self, s32 shouldDelete) {
    if (static_cast<s16>(shouldDelete) > 0) {
        __dl__FPv(self);
    }
}

extern "C" u8* fn_91_3B2C(
    u8* self, void* moduleAccesser, void* registration, void* extra) {
    *reinterpret_cast<const u8**>(self) = lbl_91_data_2578;

    for (s32 i = 0; i < 2; i++) {
        fn_27_57EC4(self + 0x4 + i * 8);
    }

    fn_27_561E0(
        self + 0x14, moduleAccesser, self, registration, 1, 1, extra);

    return self;
}

extern "C" u8* fn_91_3BBC(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_3BFC(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_565F0(result + 0x14, -1);
        fn_91_3BBC(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_3C68(u8* self, void* moduleAccesser) {
    fn_27_199DDC(self, 6, 0);
    fn_27_6A244(self + 0x144, moduleAccesser, self);

    return self;
}

extern "C" u8* fn_91_3CBC(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_6A3D8(result + 0x144, -1);
        fn_27_199E3C(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_3D28(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_5B39C(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_3D84(u8* self, void* moduleAccesser, s32 slot) {
    fn_27_1999C4(self, 0xA, 0);
    fn_27_19BF3C(self + 0x584, 2, 0);
    fn_27_150320(
        self + 0x5B8, moduleAccesser, static_cast<s16>(slot), self,
        self + 0x584);

    return self;
}

extern "C" u8* fn_91_3DF4(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_19BFCC(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_3E50(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_150488(result + 0x5B8, -1);
        fn_91_3DF4(result + 0x584, -1);
        fn_27_199A54(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_3ED0(
    u8* self, void* moduleAccesser, void* arg0, void* arg1, void* arg2) {
    fn_27_CB410(self, 1, 0);
    fn_27_B215C(self + 0x50, moduleAccesser, self, arg0, arg1, arg2);

    return self;
}

extern "C" u8* fn_91_3F3C(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_B21D0(result + 0x50, -1);
        fn_27_CB4A0(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_3FB0(u8* self, s32 mode) {
    fn_27_711E4(self, static_cast<s16>(mode), self + 0x24);
    fn_27_1AB96C(self + 0x24, 0);

    return self;
}

extern "C" u8* fn_91_3FF4(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_19B8(result + 0x14, 0);
        fn_91_1A14(result + 0x8, 0);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_4060(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_1A2524(result + 0x10, -1);
        fn_91_40D0(result, 0);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_40D0(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_4110(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_4060(result + 0x24, -1);
        fn_91_3FF4(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

