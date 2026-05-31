#include <types.h>

extern "C" void fn_27_1D7EF0(
    u8* self, const void* resourceName, u32 resourceKind0, u32 resourceKind1,
    s32 articleIndex, void* pair, u8* accesser, s32 active);
extern "C" void fn_27_D8E28(u8* self);
extern "C" void fn_27_8EBF0(u8* self, u8* parent);
extern "C" void fn_27_1A9430(u8* self, s16 manager, s16 id);
extern "C" void fn_27_1AA1F4(u8* self, s16 manager, s16 id);
extern "C" void fn_27_D5FB8(u8* self, s16 manager, s16 id);
extern "C" void fn_27_D5878(u8* self, s16 manager, s16 id);
extern "C" void fn_27_1AAE40(u8* self, s16 manager, s16 id);
extern "C" void fn_27_D71D8(u8* self, s16 manager, s16 id);
extern "C" void fn_27_1AB408(u8* self, s16 manager, s16 id);
extern "C" void fn_27_D5C18(u8* self, s16 manager, s16 id);
extern "C" void fn_27_1AA878(u8* self, s16 manager, s16 id);
extern "C" void fn_27_1AAB5C(u8* self, s16 manager, s16 id);
extern "C" void fn_27_1AB630(u8* self, s16 manager, s16 id);
extern "C" void fn_27_1AB858(u8* self, s16 manager, s16 id);
extern "C" void fn_27_1AB744(u8* self, s16 manager, s16 id);
extern "C" void fn_27_1AB51C(u8* self, s16 manager, s16 id);
extern "C" void fn_27_1AAF54(u8* self, s16 manager, s16 id);
extern "C" void fn_27_D6188(u8* self, s16 manager, s16 id);
extern "C" void fn_27_68598(
    u8* self, u8* owner, u8* task, u8* work, u8* status, u8* collision,
    const void* arg6, const void* arg7);
extern "C" u8* fn_91_1A70(u8* self, s32 kind);
extern "C" void __ct__20soResourceModuleImplFUlP24soResourceIdAccesserImplUl(
    u8* self, u32 archiveId, u8* accesser, u32 resourceKind);
extern "C" void fn_27_CBD88(u8* self, s32 arg0, s32 arg1);
extern "C" void __ct__17soModelModuleImplFP16soModuleAccesserPvUlUlPvf(
    u8* self, u8* accesser, void* model, u32 modelIndex, u32 motionIndex,
    const void* allocator, f32 scale);
extern "C" void fn_27_CD8C8(u8* self, s32 arg);
extern "C" void fn_27_D2A38(u8* self, s32 arg);
extern "C" void fn_27_C7470(u8* self, u32 value, s32 count);
extern "C" void fn_27_13844(
    u8* self, u8* accesser, u8* arg2, u8* arg3, const void* arg4,
    const void* arg5, const void* arg6, const void* arg7);
extern "C" void fn_27_2520C(
    u8* self, u8* accesser, const void* arg2, const void* arg3);
extern "C" void fn_91_FE04(u8* self, u32 value);
extern "C" void fn_27_B5048(
    u8* self, u8* arg0, u8* arg1, u8* arg2, u8* accesser,
    const void* arg4);
extern "C" void __ct__16soStopModuleImplFP16soModuleAccesser(
    u8* self, u8* accesser);
extern "C" void fn_27_687F8(
    u8* self, u8* accesser, const void* arg2, u32 value);
extern "C" void fn_27_57FC8(u8* self);
extern "C" void fn_27_561E0(
    u8* self, u8* accesser, u8* arg2, u32 arg3, s32 arg4, s32 arg5,
    const void* arg6);
extern "C" void fn_27_CBAA0(u8* self, s32 arg0, s32 arg1);
extern "C" void fn_27_6A244(u8* self, u8* accesser, u8* arg2);
extern "C" void fn_27_5AD88(u8* self, u8* accesser, u32 value, s32 arg);
extern "C" void fn_27_A1DA4(u8* self, u8* accesser, u32 value);
extern "C" void fn_27_CBEC8(u8* self, s32 arg0, s32 arg1);
extern "C" void fn_27_C9FE4(u8* self, s32 arg0, s32 arg1);
extern "C" void fn_27_D37BC(u8* self, s32 arg0, const void* arg1, s32 arg2);
extern "C" void fn_27_9747C(
    u8* self, u8* accesser, u8* arg2, u32 arg3, u8* arg4,
    const void* arg5, u32 arg6, const void* arg7);
extern "C" void fn_27_5C600(u8* self, u8* accesser);
extern "C" void fn_27_63B94(u8* self, u8* accesser, s32 arg);
extern "C" void fn_27_1D90FC(u8* self);
extern "C" void fn_27_1D8FC8(u8* self, s32 arg);

extern "C" const u8 lbl_91_data_78F4[];
extern "C" const u8 lbl_91_data_78F8[];
extern "C" const u8 lbl_91_data_7B64[];
extern "C" const u8 lbl_91_data_7DD0[];
extern "C" const u8 lbl_91_data_7F50[];
extern "C" const u8 lbl_91_data_2938[];
extern "C" const u8 lbl_91_rodata_30[];
extern "C" const u8 lbl_27_bss_A48[];
extern "C" const u8 lbl_27_bss_9BC[];
extern "C" const u8 lbl_27_bss_DBC[];
extern "C" const u8 name_MarioMantle_resource[];

typedef u32 (*VirtualU32Fn)(void* self);
typedef f32 (*VirtualF32Fn)(void* self);
typedef void (*VirtualVoidFn)(void* self);
typedef void (*VirtualVoid2Fn)(void* self, s32 arg0, s32 arg1);

static f32 rodata_f32(u32 offset) {
    return *reinterpret_cast<const f32*>(lbl_91_rodata_30 + offset);
}

static void* get_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static u32 call_vtable_u32(void* object, u32 byteOffset) {
    return reinterpret_cast<VirtualU32Fn>(get_vtable_slot(object, byteOffset))(object);
}

static f32 call_vtable_f32(void* object, u32 byteOffset) {
    return reinterpret_cast<VirtualF32Fn>(get_vtable_slot(object, byteOffset))(object);
}

static void call_vtable_void(void* object, u32 byteOffset) {
    reinterpret_cast<VirtualVoidFn>(get_vtable_slot(object, byteOffset))(object);
}

static void call_vtable_void2(void* object, u32 byteOffset, s32 arg0, s32 arg1) {
    reinterpret_cast<VirtualVoid2Fn>(get_vtable_slot(object, byteOffset))(
        object, arg0, arg1);
}

static void set_weapon_vtables(u8* self, const u8* vtable) {
    *reinterpret_cast<const u8**>(self + 0x3C) = vtable;
    *reinterpret_cast<const u8**>(self + 0x40) = vtable + 0x64;
    *reinterpret_cast<const u8**>(self + 0x48) = vtable + 0x70;
    *reinterpret_cast<const u8**>(self + 0x54) = vtable + 0x84;
    *reinterpret_cast<const u8**>(self + 0x64) = vtable + 0xDC;
    *reinterpret_cast<const u8**>(self + 0x70) = vtable + 0xEC;
    *reinterpret_cast<const u8**>(self + 0x7C) = vtable + 0x100;
    *reinterpret_cast<const u8**>(self + 0x88) = vtable + 0x118;
    *reinterpret_cast<const u8**>(self + 0x90) = vtable + 0x124;
}

static s16 get_manager_id(u8* moduleRoot) {
    void* object = moduleRoot + 0xB8;
    return static_cast<s16>(call_vtable_u32(object, 0x54));
}

static void construct_module_bundle(u8* moduleRoot) {
    fn_27_D8E28(moduleRoot);
    fn_27_8EBF0(moduleRoot + 0xB8, moduleRoot);

    s16 manager = get_manager_id(moduleRoot);
    fn_27_1A9430(moduleRoot + 0x0CC, manager, 4);
    fn_27_1AA1F4(moduleRoot + 0x1B8, manager, 5);
    fn_27_D5FB8(moduleRoot + 0x364, manager, 6);
    fn_27_D5878(moduleRoot + 0x3C0, manager, 7);
    fn_27_1AAE40(moduleRoot + 0x404, manager, 8);
    fn_27_D71D8(moduleRoot + 0x460, manager, 0);
    fn_27_1AB408(moduleRoot + 0x4BC, manager, 1);
    fn_27_D5C18(moduleRoot + 0x518, manager, 9);
    fn_27_1AA878(moduleRoot + 0x574, manager, 11);
    fn_27_1AAB5C(moduleRoot + 0x5B8, manager, 13);
    fn_27_1AB630(moduleRoot + 0x614, manager, 14);
    fn_27_1AB858(moduleRoot + 0x670, manager, 15);
    fn_27_1AB744(moduleRoot + 0x6CC, manager, 16);
    fn_27_1AB51C(moduleRoot + 0x728, manager, 17);
    fn_27_1AAF54(moduleRoot + 0x784, manager, 12);
    fn_27_D6188(moduleRoot + 0x7BC, manager, 10);
}

static void construct_mantle_resource_modules(u8* self, u8* descriptor) {
    u8* moduleRoot = self + 0xCC;
    u8* accesser = moduleRoot + 0x7F8;

    fn_27_68598(
        accesser, self, moduleRoot + 0x918, moduleRoot + 0xA44,
        moduleRoot + 0xBAC, moduleRoot + 0xD20, 0, 0);

    fn_91_1A70(moduleRoot + 0x8F0, 0);
    *reinterpret_cast<const u8**>(moduleRoot + 0x8F0) = lbl_91_data_7DD0;
    *reinterpret_cast<f32*>(moduleRoot + 0x8F8) = rodata_f32(0);
    *reinterpret_cast<f32*>(moduleRoot + 0x8FC) = rodata_f32(0);

    fn_91_1A70(moduleRoot + 0x900, 0);
    *reinterpret_cast<const u8**>(moduleRoot + 0x900) = lbl_91_data_7F50;
    *reinterpret_cast<u32*>(moduleRoot + 0x908) = call_vtable_u32(descriptor, 0x08);
    *reinterpret_cast<u32*>(moduleRoot + 0x90C) = call_vtable_u32(descriptor, 0x08);
    *reinterpret_cast<u32*>(moduleRoot + 0x910) = call_vtable_u32(descriptor, 0x0C);
    __ct__20soResourceModuleImplFUlP24soResourceIdAccesserImplUl(
        moduleRoot + 0x918, 0, moduleRoot + 0x900, call_vtable_u32(descriptor, 0x10));

    fn_27_CBD88(moduleRoot + 0x930, 5, 0);
    __ct__17soModelModuleImplFP16soModuleAccesserPvUlUlPvf(
        moduleRoot + 0xA44, accesser, moduleRoot + 0x930,
        call_vtable_u32(descriptor, 0x18), call_vtable_u32(descriptor, 0x68),
        lbl_27_bss_A48, call_vtable_f32(descriptor, 0x50));

    fn_27_CD8C8(moduleRoot + 0xB10, 0);
    fn_27_D2A38(moduleRoot + 0xB30, 0);
    *reinterpret_cast<u8**>(moduleRoot + 0xB80) = moduleRoot + 0xB10;
    fn_27_C7470(moduleRoot + 0xB98, call_vtable_u32(descriptor, 0x18), 2);

    fn_27_13844(
        moduleRoot + 0xBAC, accesser, moduleRoot + 0xB98, moduleRoot + 0xB7C,
        lbl_27_bss_9BC, moduleRoot + 0xB10, lbl_27_bss_DBC,
        moduleRoot + 0x930);
    fn_27_2520C(moduleRoot + 0xD20, accesser, moduleRoot + 0xB10, lbl_27_bss_A48);

    fn_91_FE04(moduleRoot + 0xD68, call_vtable_u32(descriptor, 0x14));
    fn_91_FE04(moduleRoot + 0xD78, call_vtable_u32(descriptor, 0x14));
    fn_27_B5048(
        moduleRoot + 0xD88, moduleRoot + 0xD68, moduleRoot + 0xD78,
        moduleRoot + 0xD68, accesser, lbl_27_bss_A48);

    __ct__16soStopModuleImplFP16soModuleAccesser(moduleRoot + 0xDD8, accesser);
    fn_27_687F8(moduleRoot + 0xE04, accesser, lbl_27_bss_A48, call_vtable_u32(descriptor, 0x1C));
    fn_27_57FC8(moduleRoot + 0xE0C);
    fn_27_561E0(
        moduleRoot + 0xE18, accesser, moduleRoot + 0xE0C,
        call_vtable_u32(descriptor, 0x84), 1, 0, lbl_27_bss_A48);
    fn_27_CBAA0(moduleRoot + 0xE74, 5, 0);
    fn_27_6A244(moduleRoot + 0xF84, accesser, moduleRoot + 0xE74);
    fn_27_5AD88(moduleRoot + 0xFD8, accesser, call_vtable_u32(descriptor, 0x20), 1);
    fn_27_A1DA4(moduleRoot + 0xFF0, accesser, call_vtable_u32(descriptor, 0x54));
}

static void construct_mantle_visibility(u8* self, u8* descriptor) {
    u8* moduleRoot = self + 0xCC;
    u8* accesser = moduleRoot + 0x7F8;
    u8* table = moduleRoot + 0x102C;
    u8* request = table + 0x38;

    fn_91_1A70(request, 0);
    *reinterpret_cast<const u8**>(request + 0x08) = lbl_91_data_2938;
    *reinterpret_cast<const u8**>(request + 0x00) = lbl_91_data_2938 + 0x08;
    *reinterpret_cast<u8**>(request + 0x0C) = table;
    *reinterpret_cast<u32*>(request + 0x10) = 7;
    *reinterpret_cast<u8**>(request + 0x14) = table + 0x1C;
    *reinterpret_cast<u32*>(request + 0x18) = 6;
    *reinterpret_cast<u8**>(request + 0x1C) = table + 0x34;
    *reinterpret_cast<u32*>(request + 0x20) = 1;
    call_vtable_void(request, 0x6C);

    fn_27_CBEC8(moduleRoot + 0x108C, 1, 0);
    fn_27_C9FE4(moduleRoot + 0x10C8, 1, 0);
    fn_27_D37BC(moduleRoot + 0x10D4, 1, lbl_91_data_78F4, 0);
    fn_27_9747C(
        moduleRoot + 0x10E4, accesser, moduleRoot + 0x108C,
        call_vtable_u32(descriptor, 0x2C), moduleRoot + 0x10D4, lbl_27_bss_A48,
        call_vtable_u32(descriptor, 0x30), moduleRoot + 0x10C8);

    fn_27_5C600(moduleRoot + 0x1228, accesser);
    fn_27_63B94(moduleRoot + 0x1240, accesser, 0);
}

static void apply_descriptor_runtime_settings(u8* descriptor) {
    call_vtable_void(descriptor, 0x58);
    call_vtable_void(descriptor, 0x40);
    call_vtable_void(descriptor, 0x3C);
    call_vtable_void(descriptor, 0x44);
    call_vtable_void(descriptor, 0x48);
    call_vtable_void(descriptor, 0x88);
    call_vtable_void(descriptor, 0x64);
    call_vtable_void(descriptor, 0x6C);

    for (s32 set = 0; set < 4; set++) {
        for (s32 value = 2; value >= 0; value--) {
            call_vtable_void2(descriptor, 0x90, set, value);
        }
    }
    for (s32 value = 2; value >= 0; value--) {
        call_vtable_void2(descriptor, 0x90, 5, value);
    }
}

extern "C" u8* fn_91_E8B4(u8* self, s32 articleIndex, void* pair, void* value) {
    u8* pairBytes = static_cast<u8*>(pair);
    u8* resource = *reinterpret_cast<u8**>(pairBytes + 0x04);
    u8 descriptor[0x98];

    fn_27_1D7EF0(
        self, name_MarioMantle_resource, call_vtable_u32(resource, 0x10),
        call_vtable_u32(resource, 0x18), articleIndex, pair, self + 0x8C4, 1);

    set_weapon_vtables(self, lbl_91_data_7B64);

    u8* moduleRoot = self + 0xCC;
    construct_module_bundle(moduleRoot);
    fn_91_1A70(descriptor, 1);
    *reinterpret_cast<void**>(descriptor) = *reinterpret_cast<void**>(value);
    construct_mantle_resource_modules(self, descriptor);
    construct_mantle_visibility(self, descriptor);
    apply_descriptor_runtime_settings(descriptor);

    fn_27_1D90FC(self);
    set_weapon_vtables(self, lbl_91_data_78F8);
    fn_27_1D8FC8(self, 0);
    return self;
}

