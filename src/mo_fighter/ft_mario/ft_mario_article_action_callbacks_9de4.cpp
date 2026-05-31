#include <types.h>
#include "src/mo_fighter/ft_mario/ft_mario_callback_context.hpp"

extern "C" void* __dynamic_cast(
    void* object, int unknown, const void* dstType, const void* srcType, s16 offset
);
extern "C" void* fn_27_111364(void* object);
extern "C" void* fn_27_14DB04(void* object);
extern "C" void fn_91_18D74(u8* self, void* actionRoot, void* resource, void* command, float value);
extern "C" void fn_91_FE5C(u8* self, void* actionRoot, void* resource, void* command, void* value);
extern "C" void fn_91_131E4(u8* self, void* actionRoot, void* resource, void* command, void* value);

extern "C" const u8 lbl_91_data_2B20[];
extern "C" const u8 lbl_91_data_32C0[];
extern "C" const u8 lbl_91_data_32EC[];
extern "C" const u8 lbl_91_data_33D4[];

typedef void* (*VirtualPtrNoArgFn)(void* self);
typedef float (*VirtualFloatNoArgFn)(void* self);

static void* get_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static void* get_vtable_slot_from_field(void* object, u32 fieldOffset, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(reinterpret_cast<u8*>(object) + fieldOffset);
    return vtable[byteOffset / sizeof(void*)];
}

static void* get_action_root(ftMarioActionCallbackContext* context) {
    return ftMarioGetActionRoot(context);
}

static void* get_resource_owner(ftMarioActionCallbackContext* context) {
    return ftMarioGetCallbackResourceOwner(context);
}

static void* get_resource_node(void* resourceOwner) {
    return reinterpret_cast<VirtualPtrNoArgFn>(
        get_vtable_slot_from_field(resourceOwner, 0x08, 0x18)
    )(resourceOwner);
}

static void* get_command_object(void* typedAction) {
    void* commandObject = reinterpret_cast<VirtualPtrNoArgFn>(
        get_vtable_slot_from_field(typedAction, 0x3C, 0x2EC)
    )(typedAction);
    return fn_27_111364(commandObject);
}

static void* dynamic_cast_action(ftMarioActionCallbackContext* context) {
    return __dynamic_cast(
        context->actionOwner,
        0x3C,
        lbl_91_data_2B20,
        lbl_91_data_33D4,
        1);
}

extern "C" s32 fn_91_9DE4(u8* self, ftMarioActionCallbackContext* context) {
    void* typedAction = dynamic_cast_action(context);
    void* resourceOwner = get_resource_owner(context);
    void* actionRoot = get_action_root(context);

    void* valueOwner = ftMarioGetCallbackValueOwner(context);
    void* value = reinterpret_cast<VirtualPtrNoArgFn>(get_vtable_slot(valueOwner, 0x14))(valueOwner);

    void* command = get_command_object(typedAction);
    void* resourceNode = get_resource_node(resourceOwner);
    void* resource =
        reinterpret_cast<VirtualPtrNoArgFn>(get_vtable_slot(resourceNode, 0x44))(resourceNode);

    fn_91_FE5C(self, actionRoot, resource, command, value);
    return 1;
}

extern "C" s32 fn_91_9EC4(u8* self, ftMarioActionCallbackContext* context) {
    void* typedAction = dynamic_cast_action(context);
    void* resourceOwner = get_resource_owner(context);
    void* actionRoot = get_action_root(context);

    void* resourceNode = get_resource_node(resourceOwner);
    void* value = reinterpret_cast<VirtualPtrNoArgFn>(get_vtable_slot(resourceNode, 0x44))(resourceNode);
    void* command = get_command_object(typedAction);

    resourceNode = get_resource_node(resourceOwner);
    void* resource = reinterpret_cast<VirtualPtrNoArgFn>(get_vtable_slot(resourceNode, 0x30))(resourceNode);

    fn_91_131E4(self, actionRoot, resource, command, value);
    return 1;
}

extern "C" s32 fn_91_9FB4(u8* self, ftMarioActionCallbackContext* context) {
    void* typedAction = dynamic_cast_action(context);
    void* resourceOwner = get_resource_owner(context);
    void* actionRoot = get_action_root(context);

    void* floatOwner = ftMarioGetCallbackFloatOwner(context);
    float value = reinterpret_cast<VirtualFloatNoArgFn>(get_vtable_slot(floatOwner, 0x2C))(floatOwner);

    void* command = get_command_object(typedAction);
    void* resourceNode = get_resource_node(resourceOwner);
    void* castResource = __dynamic_cast(
        resourceNode,
        0,
        lbl_91_data_32C0,
        lbl_91_data_32EC,
        1);
    void* resource = fn_27_14DB04(castResource);

    fn_91_18D74(self, actionRoot, resource, command, value);
    return 1;
}

extern "C" u8 fn_91_A0AC(u8* self) {
    return *(self + 0x44);
}

