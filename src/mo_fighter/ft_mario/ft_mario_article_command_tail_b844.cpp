#include <types.h>
#include "src/mo_fighter/ft_mario/ft_mario_callback_context.hpp"

extern "C" void* __dynamic_cast(
    void* object, s32 offset, const void* fromType, const void* toType, s16 flags
);
extern "C" int fn_27_8D3E4(u8* self);
extern "C" void fn_91_18EC4(u8* self, void* value);
extern "C" u8* fn_91_BDCC(u8* self, s32 index);
extern "C" u8* fn_91_BDE4(u8* self, s32 index);
extern "C" u8* fn_91_BDFC(u8* self, s32 index);
extern "C" u8* fn_91_BE54(u8* self, s32 index);

extern "C" const u8 lbl_91_data_2C90[];
extern "C" const u8 lbl_91_data_7034[];
extern "C" const u8 lbl_91_data_719C[];
extern "C" const u8 lbl_91_data_7304[];
extern "C" const u8 lbl_91_data_746C[];

typedef u32 (*VirtualU32Fn)(void* self);
typedef void (*VirtualCopyFn)(void* out, void* self);

static void* get_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static bool check_entry(u8* entry) {
    return fn_27_8D3E4(entry + 0x88) != 0;
}

static void copy_vector_from_module(ftMarioActionCallbackContext* context, void* out) {
    void* valueProvider = ftMarioGetCallbackFloatOwner(context);
    reinterpret_cast<VirtualCopyFn>(get_vtable_slot(valueProvider, 0x18))(out, valueProvider);
}

extern "C" s32 fn_91_B844(u8*, u32 kind) {
    switch (kind) {
    case 0:
    case 2:
    case 3:
        return 1;
    case 1:
        return 5;
    default:
        return 0;
    }
}

extern "C" s32 fn_91_B9C8(u8*, ftMarioActionCallbackContext* context, u8* command) {
    u32 kind = reinterpret_cast<VirtualU32Fn>(get_vtable_slot(command, 0x20))(command);

    switch (kind) {
    case 0:
        __dynamic_cast(command, 0, lbl_91_data_7304, lbl_91_data_2C90, 1);
        return 1;
    case 1:
        __dynamic_cast(command, 0, lbl_91_data_746C, lbl_91_data_2C90, 1);
        return 1;
    case 2:
        __dynamic_cast(command, 0, lbl_91_data_719C, lbl_91_data_2C90, 1);
        return 1;
    case 3: {
        u8* hugeFlame = static_cast<u8*>(
            __dynamic_cast(command, 0, lbl_91_data_7034, lbl_91_data_2C90, 1));
        u8 value[0x10];
        copy_vector_from_module(context, value);
        fn_91_18EC4(hugeFlame, value);
        return 1;
    }
    default:
        return kind <= 0x10;
    }
}

extern "C" void fn_91_BC44(u8* self) {
    for (s32 i = 0; i < 1; i++) {
        if (!check_entry(fn_91_BE54(self + 0x24688, i))) {
            return;
        }
    }

    for (s32 i = 0; i < 5; i++) {
        if (!check_entry(fn_91_BDFC(self + 0x1AA08, i))) {
            return;
        }
    }

    for (s32 i = 0; i < 1; i++) {
        if (!check_entry(fn_91_BDE4(self + 0x1FD4, i))) {
            return;
        }
    }

    for (s32 i = 0; i < 1; i++) {
        if (!check_entry(fn_91_BDCC(self + 0x0C, i))) {
            return;
        }
    }
}

