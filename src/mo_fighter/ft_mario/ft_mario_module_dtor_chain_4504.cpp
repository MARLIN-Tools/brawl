#include <types.h>

extern "C" void __dl__FPv(void* ptr);
extern "C" void fn_91_1A70(u8* self, u8 flag);
extern "C" u8* fn_91_19B8(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_2C9C(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4504(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4564(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4668(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_46A8(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_47B4(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4814(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4874(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_48E4(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_495C(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_49D4(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4A4C(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4AC4(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4B3C(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4BB4(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4C2C(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4CA4(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4D1C(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4D94(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4E0C(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4E84(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4EFC(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4F74(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_4FEC(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_5064(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_50DC(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_5154(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_51B4(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_522C(u8* self, s32 shouldDelete);
extern "C" u8* fn_27_1A2B08(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_75E0C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_64930(u8* self, s32 shouldDelete);
extern "C" u8* fn_27_1A15B8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A1E70(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A1B88(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_D2904(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A1FE4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A18A0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A1CFC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A3328(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19E99C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C74E8(u8* self, s16 shouldDelete);
extern "C" const u8 lbl_91_data_2938[];

static void delete_if_requested(u8* self, s32 shouldDelete) {
    if (static_cast<s16>(shouldDelete) > 0) {
        __dl__FPv(self);
    }
}

extern "C" u8* fn_91_4504(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_1A2B08(result + 0x4, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_4564(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_75E0C(result + 0x4C, -1);
        fn_27_64930(result + 0x20, 0);
        fn_91_19B8(result + 0x14, 0);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_45E8(
    u8* self, void* arg0, void* arg1, void* arg2, void* arg3, void* arg4,
    void* arg5) {
    fn_91_1A70(self, 0);
    *reinterpret_cast<const u8**>(self + 0x8) = lbl_91_data_2938;
    *reinterpret_cast<const u8**>(self) = lbl_91_data_2938 + 0x8;
    *reinterpret_cast<void**>(self + 0xC) = arg0;
    *reinterpret_cast<void**>(self + 0x10) = arg1;
    *reinterpret_cast<void**>(self + 0x14) = arg2;
    *reinterpret_cast<void**>(self + 0x18) = arg3;
    *reinterpret_cast<void**>(self + 0x1C) = arg4;
    *reinterpret_cast<void**>(self + 0x20) = arg5;

    return self;
}

extern "C" u8* fn_91_4668(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_46A8(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_4668(result, 0);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" void fn_91_4704(u8* self) {
    u32 countA = *reinterpret_cast<u32*>(self + 0x10);
    for (u32 i = 0; i < countA; i++) {
        reinterpret_cast<u32*>(*reinterpret_cast<void**>(self + 0xC))[i] = 0;
    }

    u32 countB = *reinterpret_cast<u32*>(self + 0x18);
    for (u32 i = 0; i < countB; i++) {
        reinterpret_cast<float*>(*reinterpret_cast<void**>(self + 0x14))[i] =
            0.0f;
    }

    u32 countC = *reinterpret_cast<u32*>(self + 0x20);
    for (u32 i = 0; i < countC; i++) {
        reinterpret_cast<u32*>(*reinterpret_cast<void**>(self + 0x1C))[i] = 0;
    }
}

extern "C" u8* fn_91_47B4(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_46A8(result + 0x88, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_4814(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_1A15B8(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_4874(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_1A1E70(result + 0x1C, -1);
        fn_91_4814(result, 0);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

#define DEFINE_CHAIN_DTOR(fn_name, child_offset, child_dtor, previous_dtor)      \
    extern "C" u8* fn_name(u8* self, s32 shouldDelete) {                       \
        u8* result = self;                                                      \
                                                                                \
        if (result != 0) {                                                      \
            child_dtor(result + child_offset, -1);                              \
            previous_dtor(result, 0);                                           \
            delete_if_requested(result, shouldDelete);                          \
        }                                                                       \
                                                                                \
        return result;                                                          \
    }

DEFINE_CHAIN_DTOR(fn_91_48E4, 0x88, fn_27_1A1B88, fn_91_4874)
DEFINE_CHAIN_DTOR(fn_91_495C, 0xB4, fn_27_D2904, fn_91_48E4)
DEFINE_CHAIN_DTOR(fn_91_49D4, 0xF0, fn_27_1A1B88, fn_91_495C)
DEFINE_CHAIN_DTOR(fn_91_4A4C, 0x11C, fn_27_1A15B8, fn_91_49D4)
DEFINE_CHAIN_DTOR(fn_91_4AC4, 0x138, fn_27_1A15B8, fn_91_4A4C)
DEFINE_CHAIN_DTOR(fn_91_4B3C, 0x154, fn_27_D2904, fn_91_4AC4)
DEFINE_CHAIN_DTOR(fn_91_4BB4, 0x190, fn_27_1A1E70, fn_91_4B3C)
DEFINE_CHAIN_DTOR(fn_91_4C2C, 0x1FC, fn_27_1A15B8, fn_91_4BB4)
DEFINE_CHAIN_DTOR(fn_91_4CA4, 0x218, fn_27_1A1B88, fn_91_4C2C)
DEFINE_CHAIN_DTOR(fn_91_4D1C, 0x244, fn_27_1A1FE4, fn_91_4CA4)
DEFINE_CHAIN_DTOR(fn_91_4D94, 0x2D0, fn_27_1A1B88, fn_91_4D1C)
DEFINE_CHAIN_DTOR(fn_91_4E0C, 0x2FC, fn_27_1A15B8, fn_91_4D94)
DEFINE_CHAIN_DTOR(fn_91_4E84, 0x318, fn_27_D2904, fn_91_4E0C)
DEFINE_CHAIN_DTOR(fn_91_4EFC, 0x354, fn_27_1A18A0, fn_91_4E84)
DEFINE_CHAIN_DTOR(fn_91_4F74, 0x470, fn_27_1A15B8, fn_91_4EFC)
DEFINE_CHAIN_DTOR(fn_91_4FEC, 0x48C, fn_27_1A1B88, fn_91_4F74)
DEFINE_CHAIN_DTOR(fn_91_5064, 0x4B8, fn_27_1A1E70, fn_91_4FEC)
DEFINE_CHAIN_DTOR(fn_91_50DC, 0x524, fn_27_1A1CFC, fn_91_5064)

#undef DEFINE_CHAIN_DTOR

extern "C" u8* fn_91_5154(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_50DC(result, 0);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_51B4(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_2C9C(result + 0x85C, -1);
        fn_91_5154(result + 0x19C, -1);
        fn_27_19E99C(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_522C(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_27_1A3328(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

extern "C" u8* fn_91_5288(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        fn_91_4564(result + 0xDB4, -1);
        fn_91_4504(result + 0xDA0, -1);
        fn_91_522C(result + 0x930, -1);
        fn_91_51B4(result + 0xBC, -1);
        fn_91_47B4(result + 0x10, -1);
        fn_27_C74E8(result, -1);
        delete_if_requested(result, shouldDelete);
    }

    return result;
}

