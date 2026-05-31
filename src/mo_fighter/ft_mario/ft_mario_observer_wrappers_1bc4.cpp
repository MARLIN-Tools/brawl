#include <types.h>

#pragma schedule off

extern "C" u8* fn_91_1B20(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1B60(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1BC4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1C20(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1C7C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1CD8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1D34(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1D90(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1DEC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_21B8(u8* self, s16 shouldDelete);

extern "C" u8* __dt__16soHeapModuleImplFv(u8* self, s16 shouldDelete);
extern "C" u8* __dt__19soPostureModuleImplFv(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);
extern "C" void* __dynamic_cast(
    void* object, s32 offset, const void* fromType, const void* toType, s16 flags
);

extern "C" u8* fn_27_19FFEC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_25740(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_3544C(u8* self, s16 shouldDelete);
extern "C" void fn_27_14033C(u8* self, void* value);
extern "C" void fn_27_B5048(u8* self, u8* first, u8* second, u8* third, u8* owner, u8* shared);
extern "C" u8* fn_27_A1E80(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_CC0F0(u8* self, s16 shouldDelete);

extern "C" const u8 lbl_91_data_2B20[];
extern "C" const u8 lbl_91_data_33D4[];
extern "C" const u8 lbl_27_data_2AB90[];
extern "C" u8 lbl_27_bss_A48[];

static void delete_if_requested(u8* self, s16 shouldDelete) {
    if (shouldDelete > 0) {
        __dl__FPv(self);
    }
}

static u8* destroy_with_1b60(u8* self, s16 shouldDelete) {
    if (self != 0) {
        volatile s32 zero = 0;
        s16 zeroDelete = zero;
        fn_91_1B60(self, zeroDelete);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_1BC4(u8* self, s16 shouldDelete) {
    return destroy_with_1b60(self, shouldDelete);
}

extern "C" u8* fn_91_1C20(u8* self, s16 shouldDelete) {
    return destroy_with_1b60(self, shouldDelete);
}

extern "C" u8* fn_91_1C7C(u8* self, s16 shouldDelete) {
    return destroy_with_1b60(self, shouldDelete);
}

extern "C" u8* fn_91_1CD8(u8* self, s16 shouldDelete) {
    return destroy_with_1b60(self, shouldDelete);
}

extern "C" u8* fn_91_1D34(u8* self, s16 shouldDelete) {
    return destroy_with_1b60(self, shouldDelete);
}

extern "C" u8* fn_91_1D90(u8* self, s16 shouldDelete) {
    return destroy_with_1b60(self, shouldDelete);
}

extern "C" u8* fn_91_1DEC(u8* self, s16 shouldDelete) {
    return destroy_with_1b60(self, shouldDelete);
}

extern "C" u8* fn_91_1E48(u8* self, s16 shouldDelete) {
    if (self != 0) {
        volatile s32 zero = 0;
        s16 zeroDelete = zero;
        fn_91_1DEC(self + 0x84, -1);
        fn_91_1D90(self + 0x70, -1);
        fn_91_1D34(self + 0x5C, -1);
        fn_91_1CD8(self + 0x48, -1);
        fn_91_1C7C(self + 0x34, -1);
        fn_91_1C20(self + 0x20, -1);
        fn_91_1BC4(self + 0x08, -1);
        fn_91_1B20(self, zeroDelete);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_1F00(u8* self, s16 shouldDelete) {
    if (self != 0) {
        __dt__16soHeapModuleImplFv(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_1F5C(u8* self, s16 shouldDelete) {
    if (self != 0) {
        __dt__19soPostureModuleImplFv(self + 0x3C, -1);
        fn_27_19FFEC(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_1FD0(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_27_25740(self + 0x50, -1);
        fn_27_CC0F0(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_203C(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_27_3544C(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_2098(u8* self, void*, u8* owner) {
    u8* source = *reinterpret_cast<u8**>(owner + 0x08);
    u8* typedSource = static_cast<u8*>(
        __dynamic_cast(source, 0x3C, lbl_91_data_2B20, lbl_91_data_33D4, 1));
    void* firstValue = *reinterpret_cast<void**>(typedSource + 0x10C);
    fn_27_14033C(self + 0x04, firstValue);

    source = *reinterpret_cast<u8**>(owner + 0x08);
    typedSource = static_cast<u8*>(
        __dynamic_cast(source, 0x3C, lbl_91_data_2B20, lbl_91_data_33D4, 1));
    void* secondValue = *reinterpret_cast<void**>(typedSource + 0x10C);
    u8* third = self + 0x18;
    fn_27_14033C(third, secondValue);

    *reinterpret_cast<const u8**>(third) = lbl_27_data_2AB90;
    *reinterpret_cast<s32*>(third + 0x14) = -1;

    fn_27_B5048(self + 0x30, self + 0x04, self + 0x04, third, owner, lbl_27_bss_A48);
    return self;
}

extern "C" u8* fn_91_215C(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_21B8(self, 0);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_21B8(u8* self, s16 shouldDelete) {
    if (self != 0) {
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_21F8(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_21B8(self, 0);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_2258(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_27_A1E80(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

