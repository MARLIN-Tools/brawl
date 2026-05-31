#include <types.h>
#include "src/mo_fighter/ft_mario/ft_mario_callback_context.hpp"

extern "C" void fn_27_12BAF8(u8* self, u32 arg);
extern "C" void fn_27_12D904(u8* self, s32 arg1, s32 arg2, s32 arg3);
extern "C" void fn_27_12DCA8(u8* self);
extern "C" void fn_27_130D64(u8* self);
extern "C" void fn_27_131CD0(u8* self, s32 statusKind);
extern "C" void fn_27_1324D4(u8* self, void* arg1, void* arg2, void* arg3, void* arg4);
extern "C" s32 fn_27_133AA4(u8* self, void* command, ftMarioActionCallbackContext* context, u32 arg);
extern "C" void fn_27_135CE8(
    u8* self, void* arg1, float frame, void* arg2, s32 arg3, float argFloat2, float argFloat3, void* arg4
);
extern "C" void fn_27_135DE8(u8* self);
extern "C" u8* fn_27_2D90B0(u8* self);
extern "C" u8* fn_27_2D90C0(u8* self, s16 shouldDelete);
extern "C" void* __register_global_object(void* object, void* destructor, void* chain);

extern "C" u8 lbl_91_bss_1D0;
extern "C" u8 lbl_91_bss_1D4[];
extern "C" u8 lbl_91_bss_1BC[];

typedef void (*VirtualVoidU32Fn)(void* self, u32 value);
typedef void (*VirtualVoidS32U32Fn)(void* self, s32 index, u32 value);
typedef void (*VirtualVoidS32S32Fn)(void* self, s32 arg1, s32 arg2);
typedef void (*VirtualVoidS32S32S32Fn)(void* self, s32 arg1, s32 arg2, s32 arg3);
typedef u32 (*VirtualU32S32Fn)(void* self, s32 value);
typedef float (*VirtualFloatS32Fn)(void* self, s32 value);
typedef void* (*VirtualPtrNoArgFn)(void* self);
typedef s32 (*VirtualS32NoArgFn)(void* self);
typedef s32 (*VirtualS32S8Fn)(void* self, s8 value);
typedef s32 (*VirtualSingletonFn)(void* self, u8* owner, u8* moduleAccesser, void* resource, s32 id);

static void* get_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static void* get_vtable_slot_from_field(void* object, u32 fieldOffset, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(reinterpret_cast<u8*>(object) + fieldOffset);
    return vtable[byteOffset / sizeof(void*)];
}

static u8* get_module_accesser(u8* self) {
    u8* owner = *reinterpret_cast<u8**>(self + 0x60);
    return *reinterpret_cast<u8**>(owner + 0xD8);
}

static void* get_module(u8* self, u32 offset) {
    return *reinterpret_cast<void**>(get_module_accesser(self) + offset);
}

extern "C" void fn_91_97AC(u8* self, u32 arg) {
    void* workModule = get_module(self, 0x64);

    reinterpret_cast<VirtualVoidU32Fn>(get_vtable_slot(workModule, 0x54))(workModule, 0x1200003D);
    reinterpret_cast<VirtualVoidS32U32Fn>(get_vtable_slot(workModule, 0x1C))(workModule, 0, 0x10000040);
    reinterpret_cast<VirtualVoidS32U32Fn>(get_vtable_slot(workModule, 0x1C))(workModule, 0, 0x10000041);

    fn_27_12BAF8(self, arg);

    void* visibilityModule = get_module(self, 0x88);
    reinterpret_cast<VirtualVoidU32Fn>(get_vtable_slot(visibilityModule, 0xA4))(visibilityModule, 0x1A);
}

extern "C" void fn_91_987C(u8* self) {
    void* workModule = get_module(self, 0x64);
    reinterpret_cast<VirtualVoidS32U32Fn>(get_vtable_slot(workModule, 0x1C))(workModule, 0, 0x10000041);

    void* statusModule = get_module(self, 0x84);
    reinterpret_cast<VirtualVoidS32S32Fn>(get_vtable_slot(statusModule, 0x48))(statusModule, 2, 0);

    fn_27_130D64(self);
}

extern "C" void fn_91_98F8(u8* self) {
    fn_27_12DCA8(self);

    void* statusModule = get_module(self, 0x84);
    u32 isActive = reinterpret_cast<VirtualU32S32Fn>(get_vtable_slot(statusModule, 0x50))(statusModule, 2);

    if (isActive == 1) {
        void* workModule = get_module(self, 0x64);
        s32 count = static_cast<s32>(
            reinterpret_cast<VirtualU32S32Fn>(get_vtable_slot(workModule, 0x18))(workModule, 0x10000041));

        if (count > 0) {
            if (count == 1) {
                reinterpret_cast<VirtualVoidS32S32S32Fn>(get_vtable_slot(statusModule, 0x2C))(
                    statusModule, 2, 2, 0);
            }

            reinterpret_cast<VirtualVoidS32U32Fn>(get_vtable_slot(workModule, 0x1C))(
                workModule, count - 1, 0x10000041);
        }
    }

    *(self + 0x2DBD4) = 0;
}

extern "C" void fn_91_99E8(u8* self, s32 statusKind) {
    fn_27_131CD0(self, statusKind);

    if (statusKind != 2) {
        void* workModule = get_module(self, 0x64);
        reinterpret_cast<VirtualVoidU32Fn>(get_vtable_slot(workModule, 0x54))(workModule, 0x1200003D);
    }
}

extern "C" void fn_91_9A4C(u8* self, void* command, void* arg2, void* event, void* arg4) {
    if (*reinterpret_cast<s32*>(command) == 0x3C) {
        s32 eventKind =
            reinterpret_cast<VirtualS32NoArgFn>(get_vtable_slot_from_field(event, 0x3C, 0xA4))(event);

        if (eventKind == 2) {
            s32 subKind =
                reinterpret_cast<VirtualS32NoArgFn>(get_vtable_slot_from_field(event, 0x3C, 0xA8))(event);

            if (subKind == 0x4C) {
                fn_27_12D904(self, 0, 1, 0);
            }
        }
    }

    fn_27_1324D4(self, command, arg2, event, arg4);
}

extern "C" void fn_91_9B04(
    u8* self, void* arg1, float frame, void* arg2, s32 arg3, float argFloat2, float argFloat3, void* arg4
) {
    if (arg3 == 2) {
        void* kineticModule = get_module(self, 0x28);
        float threshold =
            reinterpret_cast<VirtualFloatS32Fn>(get_vtable_slot(kineticModule, 0x70))(kineticModule, arg3);

        if (frame >= threshold) {
            *(self + 0x2DBD4) = 1;
            return;
        }
    }

    fn_27_135CE8(self, arg1, frame, arg2, arg3, argFloat2, argFloat3, arg4);
}

extern "C" void fn_91_9BC8(u8* self) {
    if (*(self + 0x2DBD4) == 1) {
        void* kineticModule = get_module(self, 0x28);
        reinterpret_cast<VirtualVoidS32S32S32Fn>(get_vtable_slot(kineticModule, 0x3C))(
            kineticModule, 0, 0, 2);
    }

    fn_27_135DE8(self);
}

extern "C" s32 fn_91_9C30(u8* self, void* command, ftMarioActionCallbackContext* context, u32 arg) {
    s8 commandGroup =
        static_cast<s8>(reinterpret_cast<VirtualS32NoArgFn>(get_vtable_slot(command, 0x0C))(command));
    s32 acceptsCommand =
        reinterpret_cast<VirtualS32S8Fn>(get_vtable_slot_from_field(self, 0x3C, 0xC4))(self, commandGroup);

    if (acceptsCommand == 0) {
        return 0;
    }

    s8 commandId =
        static_cast<s8>(reinterpret_cast<VirtualS32NoArgFn>(get_vtable_slot(command, 0x10))(command));

    if (commandId == 0x29) {
        void* groundModule = ftMarioGetCallbackGroundModule(context);

        reinterpret_cast<VirtualVoidS32S32Fn>(get_vtable_slot(groundModule, 0x10))(groundModule, 1, 1);
        return 1;
    }

    return fn_27_133AA4(self, command, context, arg);
}

extern "C" u32 fn_91_9D0C(u8* , s32 value) {
    return static_cast<s8>(value) == 0x0C;
}

extern "C" void fn_91_9D28(u8* self, ftMarioActionCallbackContext* context) {
    if (static_cast<s8>(lbl_91_bss_1D0) == 0) {
        fn_27_2D90B0(lbl_91_bss_1D4);
        __register_global_object(
            lbl_91_bss_1D4,
            reinterpret_cast<void*>(fn_27_2D90C0),
            lbl_91_bss_1BC);
        lbl_91_bss_1D0 = 1;
    }

    void* resourceOwner = ftMarioGetCallbackResourceOwner(context);
    void* resourceNode =
        reinterpret_cast<VirtualPtrNoArgFn>(get_vtable_slot_from_field(resourceOwner, 0x08, 0x18))(resourceOwner);
    void* resource =
        reinterpret_cast<VirtualPtrNoArgFn>(get_vtable_slot(resourceNode, 0x44))(resourceNode);

    reinterpret_cast<VirtualSingletonFn>(get_vtable_slot(lbl_91_bss_1D4, 0x50))(
        lbl_91_bss_1D4, self, reinterpret_cast<u8*>(context), resource, 0x1B);
}

