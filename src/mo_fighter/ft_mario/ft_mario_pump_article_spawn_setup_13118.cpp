#include <types.h>

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

struct ArticleActionParams {
    void* actionRoot;
    void* resource0;
    void* resource1;
    void* resource2;
    s32 bone0;
    s32 bone1;
    s32 zero0;
    s32 zero1;
    Vec3f offset;
    f32 angle;
    void* command;
    s32 zero2;
    s32 kind;
    s32 flags80;
    s32 zero3;
    s32 eventId;
    s32 zero4;
    u8 flags0;
    u8 flags1;
    u8 pad0;
    u8 pad1;
};

typedef void (*VirtualU32Fn)(void* self, u32 value);
typedef void (*VirtualU32U32Fn)(void* self, u32 value0, u32 value1);
typedef void (*VirtualU32U32U32Fn)(void* self, u32 value0, u32 value1, u32 value2);

extern "C" void* __dynamic_cast(
    void* object, s32 offset, const void* fromType, const void* toType,
    s16 flags);
extern "C" void fn_27_1D8370(u8* self, const ArticleActionParams* params);
extern "C" void* fn_27_147D64(void* table, void* value, u8* flag);
extern "C" u8* fn_91_1452C(u8* self, s32 index, void* pair, void* value);

extern "C" u8 lbl_27_bss_320C[];
extern "C" u8 lbl_91_data_28A4[];
extern "C" u8 lbl_91_data_33D4[];
extern "C" u8 lbl_91_data_8F2C[];
extern "C" const f32 lbl_91_rodata_40;

static void* call_vtable(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static u8* get_module_accesser(u8* self) {
    return *reinterpret_cast<u8**>(*reinterpret_cast<u8**>(self + 0x60) + 0xD8);
}

extern "C" u8* fn_91_13118(u8* self, u8* owner) {
    *reinterpret_cast<u8**>(self) = lbl_91_data_8F2C;

    u8 found = 0;
    u8 matched = 0;
    void* castOwner0 = __dynamic_cast(
        *reinterpret_cast<void**>(owner + 0x08), 0x3C, lbl_91_data_28A4,
        lbl_91_data_33D4, 1);
    void* value0 = *reinterpret_cast<void**>(static_cast<u8*>(castOwner0) + 0xC8);

    void* moduleD8 = *reinterpret_cast<void**>(owner + 0xD8);
    void* value1 = *reinterpret_cast<void**>(static_cast<u8*>(moduleD8) + 0xC0);

    void* castOwner1 = __dynamic_cast(
        *reinterpret_cast<void**>(owner + 0x08), 0x3C, lbl_91_data_28A4,
        lbl_91_data_33D4, 1);
    void* pair[2] = { static_cast<u8*>(castOwner1) + 0xC4, value1 };

    void* value2 = fn_27_147D64(lbl_27_bss_320C, value0, &matched);
    fn_91_1452C(self + 0x04, 0, pair, value2);
    (void)found;

    return self;
}

extern "C" void fn_91_131E4(
    u8* self, void* actionRoot, void* resource, void* command,
    u32 effectHandle) {
    f32 zero = lbl_91_rodata_40;
    ArticleActionParams params = {
        actionRoot,
        resource,
        resource,
        resource,
        -1,
        -1,
        0,
        0,
        { zero, zero, zero },
        zero,
        command,
        0,
        2,
        0x80,
        0,
        0x35F,
        0,
        0xC8,
        0,
        0,
        0,
    };
    fn_27_1D8370(self, &params);

    u8* accesser = get_module_accesser(self);
    void* module54 = *reinterpret_cast<void**>(accesser + 0x54);
    reinterpret_cast<VirtualU32U32U32Fn>(call_vtable(module54, 0x194))(
        module54, 3, 4, 1);
    reinterpret_cast<VirtualU32Fn>(call_vtable(module54, 0x144))(module54, 8);

    void* module64 = *reinterpret_cast<void**>(accesser + 0x64);
    reinterpret_cast<VirtualU32U32Fn>(call_vtable(module64, 0x1C))(
        module64, effectHandle, 0x10000005);
}

extern "C" void fn_91_13334(u8* self) {
    void* module64 = *reinterpret_cast<void**>(get_module_accesser(self) + 0x64);
    reinterpret_cast<VirtualU32Fn>(call_vtable(module64, 0x3C))(
        module64, 0x11000001);
}

