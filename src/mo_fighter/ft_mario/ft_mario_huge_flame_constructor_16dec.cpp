#include <types.h>

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

extern "C" u8* fn_91_1A70(u8* self, s32 kind);
extern "C" Vec3f* fn_91_E60C(Vec3f* self, f32 x, f32 y, f32 z);
extern "C" void fn_91_8B10(u8* self, u32 arg1, u32 arg2, u32 arg3);
extern "C" u8* fn_91_8B2C(
    u8* self, s32 managerId, void* stack, u32 arg40, s32 mode,
    const u8* resetMode, f32 fixedTimeStep);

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
extern "C" void fn_27_1DBA64(u8* self);
extern "C" void fn_27_1D90FC(u8* self);
extern "C" void fn_27_1D8FC8(u8* self, s32 arg);
extern "C" void fn_27_C7744(u8* self, u32 action, s32 count);
extern "C" void fn_27_D22D0(u8* self, s32 arg);
extern "C" void fn_27_C7470(u8* self, u32 value, s32 count);
extern "C" void fn_27_1DBE08(u8* self, u8* accesser, u8* arg2, u8* arg3);
extern "C" void fn_27_1AEB6C(u8* self, s32 arg);

extern "C" const u8 lbl_91_data_9A58[];
extern "C" const u8 lbl_91_data_9CC4[];
extern "C" const u8 lbl_91_data_9F30[];
extern "C" const u8 lbl_91_data_991C[];
extern "C" const u8 lbl_27_data_13730[];
extern "C" const u8 lbl_27_bss_D8C[];
extern "C" const u8 lbl_91_rodata_88[];
extern "C" const u8 name_MarioHugeFlame_resource[];

typedef u32 (*VirtualU32Fn)(void* self);
typedef s32 (*VirtualS32Fn)(void* self);

static f32 rodata_f32(u32 offset) {
    return *reinterpret_cast<const f32*>(lbl_91_rodata_88 + offset);
}

static void* get_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static void* get_secondary_vtable_slot(void* object, u32 byteOffset) {
    u8* side = static_cast<u8*>(object) + 0x08;
    void** vtable = *reinterpret_cast<void***>(side);
    return vtable[byteOffset / sizeof(void*)];
}

static u32 call_resource_u32(void* object, u32 byteOffset) {
    return reinterpret_cast<VirtualU32Fn>(get_vtable_slot(object, byteOffset))(object);
}

static s16 get_effect_manager(u8* self) {
    u8* owner = *reinterpret_cast<u8**>(self + 0x60);
    u8* moduleAccesser = *reinterpret_cast<u8**>(owner + 0xD8);
    void* effectModule = *reinterpret_cast<void**>(moduleAccesser + 0x80);
    u8* side = static_cast<u8*>(effectModule) + 0x08;
    s32 manager = reinterpret_cast<VirtualS32Fn>(
        get_secondary_vtable_slot(effectModule, 0x24))(side);
    return static_cast<s16>(manager);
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
    return static_cast<s16>(
        reinterpret_cast<VirtualS32Fn>(get_vtable_slot(object, 0x54))(object));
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

static void construct_particle_entry(
    u8* self, u8* entry, u32 eventId, s32 mode) {
    u8 resetMode = 0;
    s16 manager = get_effect_manager(self);

    fn_27_C7744(entry, 0, 1);
    fn_27_D22D0(entry + 0x14, 0);
    fn_91_8B10(
        entry + 0xC0, reinterpret_cast<u32>(entry),
        reinterpret_cast<u32>(lbl_27_bss_D8C),
        reinterpret_cast<u32>(lbl_27_bss_D8C));
    fn_91_8B2C(
        entry + 0xDC, manager, entry + 0x14, eventId, mode, &resetMode,
        rodata_f32(0x00));
}

static void construct_particle_entries(u8* self, u8* table) {
    construct_particle_entry(self, table + 0x000, 0, 0);
    construct_particle_entry(self, table + 0x12C, 1, 1);
    construct_particle_entry(self, table + 0x258, 2, 1);
    construct_particle_entry(self, table + 0x384, 3, 1);

    u8 resetMode = 1;
    fn_91_8B2C(
        table + 0x4B0, get_effect_manager(self), table + 0x500, 4, 1,
        &resetMode, rodata_f32(0x00));
    fn_27_D22D0(table + 0x500, 0);
}

static void construct_param_accesser(u8* self, u8* paramBlock) {
    u8* accesser = self + 0x1F8C;
    fn_91_1A70(accesser, 0);

    *reinterpret_cast<u32*>(accesser + 0x0C) = 0x4C;
    *reinterpret_cast<u32*>(accesser + 0x10) = 0x0F9F;
    *reinterpret_cast<u32*>(accesser + 0x14) = 0x5DBF;
    *reinterpret_cast<u32*>(accesser + 0x18) = 0;
    *reinterpret_cast<const u8**>(accesser + 0x08) = lbl_91_data_9F30;
    *reinterpret_cast<const u8**>(accesser + 0x00) = lbl_91_data_9F30 + 0x08;
    *reinterpret_cast<u8**>(accesser + 0x1C) = paramBlock + 0x04;
    *reinterpret_cast<u8**>(accesser + 0x24) = paramBlock;
}

static void construct_status_process(u8* self) {
    u8* process = self + 0x1F44;
    Vec3f base;
    Vec3f scale;

    fn_91_E60C(&base, rodata_f32(0x04), rodata_f32(0x04), rodata_f32(0x04));
    fn_91_E60C(&scale, rodata_f32(0x08), rodata_f32(0x08), rodata_f32(0x08));

    fn_91_1A70(process, 0);
    process[0x05] |= 0x80;
    process[0x06] = 0;
    *reinterpret_cast<const u8**>(process) = lbl_27_data_13730;

    *reinterpret_cast<Vec3f*>(process + 0x08) = scale;
    *reinterpret_cast<Vec3f*>(process + 0x14) = scale;
    *reinterpret_cast<Vec3f*>(process + 0x20) = base;
    *reinterpret_cast<Vec3f*>(process + 0x2C) = scale;
    *reinterpret_cast<Vec3f*>(process + 0x38) = base;
}

extern "C" u8* fn_91_16DEC(u8* self, s32 articleIndex, void* pair, u8* value) {
    u8* pairBytes = static_cast<u8*>(pair);
    u8* resource = *reinterpret_cast<u8**>(pairBytes + 0x04);
    u32 resourceKind0 = call_resource_u32(resource, 0x10);
    u32 resourceKind1 = call_resource_u32(resource, 0x1C);

    fn_27_1D7EF0(
        self, name_MarioHugeFlame_resource, resourceKind0, resourceKind1,
        articleIndex, pair, self + 0x8C4, 1);

    set_weapon_vtables(self, lbl_91_data_9CC4);
    construct_module_bundle(self + 0xCC);

    u8* accesser = self + 0xCC + 0x7F8;
    fn_27_C7470(self + 0xCC + 0x0A48, call_resource_u32(resource, 0x18), 3);
    fn_27_1DBE08(self + 0xCC + 0x1584, accesser, self + 0xCC + 0x15B4, self + 0xCC + 0x1634);
    fn_27_1AEB6C(self + 0xCC + 0x15B4, 0);
    *reinterpret_cast<const u8**>(self + 0xCC + 0x1634) = lbl_91_data_991C;

    construct_particle_entries(self, self + 0xCC + 0x1890);
    fn_27_1DBA64(self + 0x1F0C);
    construct_status_process(self);
    fn_27_1D90FC(self);

    u8* paramBlock = *reinterpret_cast<u8**>(value + 0x34);
    set_weapon_vtables(self, lbl_91_data_9A58);
    *reinterpret_cast<u8**>(self + 0x1F88) = paramBlock;
    construct_param_accesser(self, paramBlock);

    fn_27_1D8FC8(self, 0);
    return self;
}

