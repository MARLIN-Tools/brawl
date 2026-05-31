#include <types.h>

class soEventUnit;
class soDamageEventObserver;
class soSituationEventObserver;
class soCollisionHitEventObserver;
class soCollisionAttackEventObserver;
class soModelEventObserver;
class soCaptureEventObserver;
class soCollisionShieldEventObserver;
class soCollisionReflectorEventObserver;
class soCollisionAbsorberEventObserver;
class soCollisionSearchEventObserver;
class soItemManageEventObserver;
class soMotionEventObserver;

template <typename T>
class soInstanceUnit;

template <typename T, s32 C>
class soArrayVector;

template <typename T, typename A>
class soInstanceManagerSimpleEntity {
public:
    soInstanceManagerSimpleEntity();
};

template <typename T, s32 C>
class soEventUnitWithWorkArea {
public:
    soEventUnitWithWorkArea(s16 manager, s16 id);
};

class soEventManageModuleImpl {
public:
    soEventManageModuleImpl(void* arg);
};

extern "C" u8* fn_91_1A70(u8* self, s32 kind);
extern "C" void fn_91_8B10(u8* self, u32 arg1, u32 arg2, u32 arg3);
extern "C" u8* fn_91_8B2C(
    u8* self, s32 managerId, void* stack, u32 arg40, s32 mode,
    const u8* resetMode, f32 fixedTimeStep);
extern "C" void fn_91_13118(u8* self, u8* accesser);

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
extern "C" void __ct__16soModuleAccesserFP11StageObjectP16soResourceModuleP13soModelModuleP14soMotionModuleP15soPostureModuleP14soGroundModuleP17soSituationModulePvP23soCollisionAttackModuleP20soCollisionHitModuleP23soCollisionShieldModuleP23soCollisionShieldModuleP23soCollisionShieldModulePvP23soCollisionSearchModuleP14soDamageModulePvPvP12soStopModulePvPvP13soSoundModuleP12soLinkModuleP18soVisibilityModuleP18soControllerModuleP14soCameraModuleP18soWorkManageModulePvP15soAnimCmdModuleP14soStatusModulePvPvP15soKineticModuleP19soEventManageModulePvP14soEffectModulePvP12soAreaModulePvPvPvPvP14soShadowModuleP18soItemManageModuleP18soColorBlendModulePvPvP12soSlowModulePvPvP22soParamCustomizeModulePv(
    u8* self, ...);
extern "C" void __ct__16soHeapModuleImplFQ25Heaps8HeapTypeQ25Heaps8HeapTypeQ25Heaps8HeapTypel(
    u8* self, u32 heapType0, u32 heapType1, u32 heapType2, u32 size);
extern "C" void __ct__20soResourceModuleImplFUlP24soResourceIdAccesserImplUl(
    u8* self, u32 archiveId, u8* accesser, u32 resourceKind);
extern "C" void fn_27_CBD88(u8* self, s32 arg0, s32 arg1);
extern "C" void __ct__17soModelModuleImplFP16soModuleAccesserPvUlUlPvf(
    u8* self, u8* accesser, void* model, u32 modelIndex, u32 motionIndex,
    const void* allocator, f32 scale);
extern "C" void fn_27_CD8C8(u8* self, s32 arg);
extern "C" void fn_27_D2A38(u8* self, s32 arg);
extern "C" void fn_27_C7470(u8* self, u32 value, s32 count);
extern "C" void fn_27_C74BC(u8* self, ...);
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
extern "C" void fn_27_1A4E70(u8* self, s32 arg);
extern "C" void fn_27_19EAA4(u8* self, s32 arg0, s32 arg1);
extern "C" void fn_27_92F10(u8* self, u8* accesser, u8* table, u8* arg3, u8* arg4);
extern "C" void fn_27_CBEC8(u8* self, s32 arg0, s32 arg1);
extern "C" void fn_27_C9FE4(u8* self, s32 arg0, s32 arg1);
extern "C" void fn_27_D37BC(u8* self, s32 arg0, const void* arg1, s32 arg2);
extern "C" void fn_91_2C24(u8* self, ...);
extern "C" void fn_91_45E8(u8* self, ...);
extern "C" void fn_27_AB15C(u8* self, ...);
extern "C" void fn_27_AB18C(u8* self, ...);
extern "C" void fn_27_197C78(u8* self, ...);
extern "C" void fn_27_197C28(u8* self, ...);
extern "C" void fn_27_197C18(u8* self, ...);
extern "C" void fn_27_197C48(u8* self, ...);
extern "C" void fn_27_197C8C(u8* self, ...);
extern "C" void fn_27_C9630(u8* self, ...);
extern "C" void fn_27_C94E0(u8* self, ...);
extern "C" void fn_27_19FF5C(u8* self, ...);
extern "C" void fn_27_58264(u8* self, ...);
extern "C" void fn_27_711E4(u8* self, ...);
extern "C" void fn_27_1AC390(u8* self, ...);
extern "C" void fn_27_1A1E04(u8* self, ...);
extern "C" void fn_27_1A4038(u8* self, ...);
extern "C" void fn_27_1A29F0(u8* self, ...);
extern "C" void fn_27_73930(u8* self, ...);
extern "C" void fn_27_C948C(u8* self, ...);
extern "C" void fn_27_9747C(
    u8* self, u8* accesser, u8* arg2, u32 arg3, u8* arg4,
    const void* arg5, u32 arg6, const void* arg7);
extern "C" void fn_27_BEBB4(u8* self, u8* accesser, s32 arg0, s32 arg1);
extern "C" void fn_27_5C600(u8* self, u8* accesser);
extern "C" void fn_27_63B94(u8* self, u8* accesser, s32 arg);
extern "C" void fn_27_C7744(u8* self, u32 action, s32 count);
extern "C" void fn_27_D22D0(u8* self, s32 arg);
extern "C" void fn_27_1D90FC(u8* self);
extern "C" void fn_27_1D8FC8(u8* self, s32 arg);
extern "C" void fn_27_1DC5E8(u8* self, ...);
extern "C" void __register_global_object(void* object, void* dtor, void* chain);

extern "C" const u8 lbl_91_data_80B0[];
extern "C" const u8 lbl_91_data_80B4[];
extern "C" const u8 lbl_91_data_8320[];
extern "C" const u8 lbl_91_data_8F8C[];
extern "C" const u8 lbl_91_rodata_38[];
extern "C" const u8 lbl_27_bss_A48[];
extern "C" const u8 lbl_27_bss_9BC[];
extern "C" const u8 lbl_27_bss_D8C[];
extern "C" const u8 lbl_27_bss_DBC[];
extern "C" const u8 name_MarioPump_resource[];

typedef u32 (*VirtualU32Fn)(void* self);
typedef s32 (*VirtualS32Fn)(void* self);
typedef f32 (*VirtualF32Fn)(void* self);
typedef void (*VirtualVoidFn)(void* self);
typedef void (*VirtualVoid2Fn)(void* self, s32 arg0, s32 arg1);

static inline f32 rodata_f32(u32 offset) {
    return *reinterpret_cast<const f32*>(lbl_91_rodata_38 + offset);
}

static inline void* get_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static inline void* get_secondary_vtable_slot(void* object, u32 byteOffset) {
    u8* side = static_cast<u8*>(object) + 0x08;
    void** vtable = *reinterpret_cast<void***>(side);
    return vtable[byteOffset / sizeof(void*)];
}

static inline u32 call_vtable_u32(void* object, u32 byteOffset) {
    return reinterpret_cast<VirtualU32Fn>(get_vtable_slot(object, byteOffset))(object);
}

static inline f32 call_vtable_f32(void* object, u32 byteOffset) {
    return reinterpret_cast<VirtualF32Fn>(get_vtable_slot(object, byteOffset))(object);
}

static inline void call_vtable_void(void* object, u32 byteOffset) {
    reinterpret_cast<VirtualVoidFn>(get_vtable_slot(object, byteOffset))(object);
}

static inline void call_vtable_void2(void* object, u32 byteOffset, s32 arg0, s32 arg1) {
    reinterpret_cast<VirtualVoid2Fn>(get_vtable_slot(object, byteOffset))(
        object, arg0, arg1);
}

static inline s16 get_effect_manager(u8* self) {
    u8* owner = *reinterpret_cast<u8**>(self + 0x60);
    u8* moduleAccesser = *reinterpret_cast<u8**>(owner + 0xD8);
    void* effectModule = *reinterpret_cast<void**>(moduleAccesser + 0x80);
    u8* side = static_cast<u8*>(effectModule) + 0x08;
    return static_cast<s16>(reinterpret_cast<VirtualS32Fn>(
        get_secondary_vtable_slot(effectModule, 0x24))(side));
}

static inline void set_weapon_vtables(u8* self, const u8* vtable) {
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

static inline s16 get_manager_id(u8* moduleRoot) {
    return static_cast<s16>(call_vtable_u32(moduleRoot + 0xB8, 0x54));
}

static inline void construct_module_bundle(u8* moduleRoot) {
    s16 manager = get_manager_id(moduleRoot);
    new (moduleRoot + 0x00)
        soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> >();
    new (moduleRoot + 0xB8) soEventManageModuleImpl(moduleRoot);
    fn_27_1A9430(moduleRoot + 0x0CC, manager, 4);
    fn_27_1AA1F4(moduleRoot + 0x1B8, manager, 5);
    new (moduleRoot + 0x364) soEventUnitWithWorkArea<soDamageEventObserver, 4>(manager, 6);
    fn_27_D5878(moduleRoot + 0x3C0, manager, 7);
    new (moduleRoot + 0x404) soEventUnitWithWorkArea<soSituationEventObserver, 4>(manager, 8);
    new (moduleRoot + 0x460) soEventUnitWithWorkArea<soCollisionHitEventObserver, 4>(manager, 0);
    new (moduleRoot + 0x4BC) soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4>(manager, 1);
    new (moduleRoot + 0x518) soEventUnitWithWorkArea<soModelEventObserver, 4>(manager, 9);
    fn_27_1AA878(moduleRoot + 0x574, manager, 11);
    new (moduleRoot + 0x5B8) soEventUnitWithWorkArea<soCaptureEventObserver, 4>(manager, 13);
    new (moduleRoot + 0x614) soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4>(manager, 14);
    new (moduleRoot + 0x670) soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4>(manager, 15);
    new (moduleRoot + 0x6CC) soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4>(manager, 16);
    new (moduleRoot + 0x728) soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4>(manager, 17);
    new (moduleRoot + 0x784) soEventUnitWithWorkArea<soItemManageEventObserver, 1>(manager, 12);
    new (moduleRoot + 0x7BC) soEventUnitWithWorkArea<soMotionEventObserver, 1>(manager, 10);
}

static inline void construct_resource_modules(u8* self, u8* descriptor) {
    u8* moduleRoot = self + 0xCC;
    u8* accesser = moduleRoot + 0x7F8;

    __ct__16soModuleAccesserFP11StageObjectP16soResourceModuleP13soModelModuleP14soMotionModuleP15soPostureModuleP14soGroundModuleP17soSituationModulePvP23soCollisionAttackModuleP20soCollisionHitModuleP23soCollisionShieldModuleP23soCollisionShieldModuleP23soCollisionShieldModulePvP23soCollisionSearchModuleP14soDamageModulePvPvP12soStopModulePvPvP13soSoundModuleP12soLinkModuleP18soVisibilityModuleP18soControllerModuleP14soCameraModuleP18soWorkManageModulePvP15soAnimCmdModuleP14soStatusModulePvPvP15soKineticModuleP19soEventManageModulePvP14soEffectModulePvP12soAreaModulePvPvPvPvP14soShadowModuleP18soItemManageModuleP18soColorBlendModulePvPvP12soSlowModulePvPvP22soParamCustomizeModulePv(
        accesser, self, moduleRoot + 0x918, moduleRoot + 0xA44,
        0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0, moduleRoot + 0xBAC, 0, 0, 0,
        moduleRoot + 0xB8, 0, moduleRoot + 0xD20, 0, 0, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, moduleRoot + 0x8B0, 0, 0);
    __ct__16soHeapModuleImplFQ25Heaps8HeapTypeQ25Heaps8HeapTypeQ25Heaps8HeapTypel(
        moduleRoot + 0x8B0, 0, 0, 0, 0);
    fn_91_1A70(moduleRoot + 0x8F0, 0);
    fn_91_1A70(moduleRoot + 0x900, 0);
    __ct__20soResourceModuleImplFUlP24soResourceIdAccesserImplUl(
        moduleRoot + 0x918, 0, moduleRoot + 0x900, call_vtable_u32(descriptor, 0x10));
    fn_27_CBD88(moduleRoot + 0x930, 5, 0);
    __ct__17soModelModuleImplFP16soModuleAccesserPvUlUlPvf(
        moduleRoot + 0xA44, accesser, moduleRoot + 0x930,
        call_vtable_u32(descriptor, 0x18), call_vtable_u32(descriptor, 0x68),
        lbl_27_bss_A48, call_vtable_f32(descriptor, 0x50));

    fn_27_CD8C8(moduleRoot + 0xB10, 0);
    fn_27_D2A38(moduleRoot + 0xB30, 0);
    fn_91_2C24(moduleRoot + 0xB50, accesser);
    fn_27_AB15C(moduleRoot + 0xB60, accesser);
    fn_27_AB18C(moduleRoot + 0xB70, accesser);
    fn_27_C9630(moduleRoot + 0xB80, accesser);
    fn_27_C7470(moduleRoot + 0xB98, call_vtable_u32(descriptor, 0x18), 2);
    fn_27_197C78(moduleRoot + 0xBA0, accesser);
    __register_global_object(moduleRoot + 0xBA0, reinterpret_cast<void*>(fn_27_197C78), const_cast<u8*>(lbl_27_bss_A48));
    fn_27_197C28(moduleRoot + 0xBA8, accesser);
    __register_global_object(moduleRoot + 0xBA8, reinterpret_cast<void*>(fn_27_197C28), const_cast<u8*>(lbl_27_bss_A48));
    fn_27_C94E0(moduleRoot + 0xBB0, accesser);
    __register_global_object(moduleRoot + 0xBB0, reinterpret_cast<void*>(fn_27_C94E0), const_cast<u8*>(lbl_27_bss_A48));
    fn_27_13844(
        moduleRoot + 0xBAC, accesser, moduleRoot + 0xB98, moduleRoot + 0xB7C,
        lbl_27_bss_9BC, moduleRoot + 0xB10, lbl_27_bss_DBC,
        moduleRoot + 0x930);
    fn_27_19FF5C(moduleRoot + 0xBBC, accesser);
    fn_27_2520C(moduleRoot + 0xD20, accesser, moduleRoot + 0xB10, lbl_27_bss_A48);
    fn_91_FE04(moduleRoot + 0xD68, call_vtable_u32(descriptor, 0x14));
    fn_91_FE04(moduleRoot + 0xD78, call_vtable_u32(descriptor, 0x14));
    fn_27_B5048(
        moduleRoot + 0xD88, moduleRoot + 0xD68, moduleRoot + 0xD78,
        moduleRoot + 0xD68, accesser, lbl_27_bss_A48);
    __ct__16soStopModuleImplFP16soModuleAccesser(moduleRoot + 0xDD8, accesser);
    fn_27_197C18(moduleRoot + 0xDE0, accesser);
    __register_global_object(moduleRoot + 0xDE0, reinterpret_cast<void*>(fn_27_197C18), const_cast<u8*>(lbl_27_bss_A48));
    fn_27_687F8(moduleRoot + 0xE04, accesser, lbl_27_bss_A48, call_vtable_u32(descriptor, 0x1C));
    fn_27_57FC8(moduleRoot + 0xE0C);
    fn_27_561E0(
        moduleRoot + 0xE18, accesser, moduleRoot + 0xE0C,
        call_vtable_u32(descriptor, 0x84), 1, 0, lbl_27_bss_A48);
    fn_27_CBAA0(moduleRoot + 0xE74, 5, 0);
    fn_27_6A244(moduleRoot + 0xF84, accesser, moduleRoot + 0xE74);
    fn_27_5AD88(moduleRoot + 0xFD8, accesser, call_vtable_u32(descriptor, 0x20), 1);
    fn_27_197C48(moduleRoot + 0xFE0, accesser);
    __register_global_object(moduleRoot + 0xFE0, reinterpret_cast<void*>(fn_27_197C48), const_cast<u8*>(lbl_27_bss_A48));
    fn_27_197C8C(moduleRoot + 0xFE8, accesser);
    __register_global_object(moduleRoot + 0xFE8, reinterpret_cast<void*>(fn_27_197C8C), const_cast<u8*>(lbl_27_bss_A48));
    fn_27_58264(moduleRoot + 0xFF0, accesser);
    fn_27_A1DA4(moduleRoot + 0xFF0, accesser, call_vtable_u32(descriptor, 0x54));
    fn_27_711E4(moduleRoot + 0x1000, accesser);
    fn_27_1AC390(moduleRoot + 0x1010, accesser);
    fn_27_C74BC(moduleRoot + 0x1020, accesser, 7);
    fn_91_45E8(moduleRoot + 0x1030, accesser);
    fn_27_CD8C8(moduleRoot + 0x1040, 0);
    fn_27_1A1E04(moduleRoot + 0x1050, accesser);
    fn_91_2C24(moduleRoot + 0x1060, accesser);
    fn_27_AB15C(moduleRoot + 0x1070, accesser);
    fn_27_AB18C(moduleRoot + 0x1080, accesser);
    fn_27_1A4038(moduleRoot + 0x1090, accesser);
    fn_27_1A29F0(moduleRoot + 0x10A0, accesser);
    fn_27_73930(moduleRoot + 0x10B0, accesser);
    fn_91_45E8(moduleRoot + 0x10C0, accesser);
}

static inline void construct_pump_water_article_slots(u8* self) {
    u8* moduleRoot = self + 0xCC;
    u8* accesser = moduleRoot + 0x7F8;
    u8* table = moduleRoot + 0x1380;
    u8* firstSlot = table + 0x6C;

    fn_27_1A4E70(table, 0);
    fn_27_19EAA4(table + 0x10, 1, 0);

    fn_91_13118(firstSlot + 0x00000, accesser);
    fn_91_13118(firstSlot + 0x01E54, accesser);
    fn_91_13118(firstSlot + 0x03CA8, accesser);
    fn_91_13118(firstSlot + 0x05AFC, accesser);
    fn_91_13118(firstSlot + 0x07950, accesser);
    fn_91_13118(firstSlot + 0x097A4, accesser);
    fn_91_13118(firstSlot + 0x0B5F8, accesser);
    fn_91_13118(firstSlot + 0x0D44C, accesser);
    fn_91_13118(firstSlot + 0x0F2A0, accesser);
    fn_91_13118(firstSlot + 0x110F4, accesser);
    fn_91_13118(firstSlot + 0x12F48, accesser);
    fn_91_13118(firstSlot + 0x14D9C, accesser);

    fn_27_92F10(moduleRoot + 0x17FE0, accesser, table, table + 0x2C, table + 0x10);
}

static inline void construct_pump_visibility(u8* self, u8* descriptor) {
    u8* moduleRoot = self + 0xCC;
    u8* accesser = moduleRoot + 0x7F8;

    fn_27_CBEC8(moduleRoot + 0x1801C, 1, 0);
    fn_27_C9FE4(moduleRoot + 0x18058, 1, 0);
    fn_27_D37BC(moduleRoot + 0x18064, 1, lbl_91_data_80B0, 0);
    fn_27_C948C(moduleRoot + 0x18068, accesser);
    __register_global_object(moduleRoot + 0x18068, reinterpret_cast<void*>(fn_27_C948C), const_cast<u8*>(lbl_27_bss_A48));
    fn_27_9747C(
        moduleRoot + 0x18074, accesser, moduleRoot + 0x1801C,
        call_vtable_u32(descriptor, 0x2C), moduleRoot + 0x18064, lbl_27_bss_A48,
        call_vtable_u32(descriptor, 0x30), moduleRoot + 0x18058);
    fn_27_BEBB4(moduleRoot + 0x181B4, accesser, -1, 0);
    fn_27_5C600(moduleRoot + 0x1830C, accesser);
    fn_27_63B94(moduleRoot + 0x18324, accesser, 0);
}

static inline void construct_particle_entry(
    u8* self, u8* entry, u32 eventId, s32 mode, s32 count) {
    u8 resetMode = 0;
    s16 manager = get_effect_manager(self);

    fn_27_C7744(entry, 0, count);
    fn_27_D22D0(entry + 0x14, 0);
    fn_91_8B10(
        entry + 0xC0, reinterpret_cast<u32>(entry),
        reinterpret_cast<u32>(lbl_27_bss_D8C),
        reinterpret_cast<u32>(lbl_27_bss_D8C));
    fn_91_8B2C(
        entry + 0xDC, manager, entry + 0x14, eventId, mode, &resetMode,
        rodata_f32(0));
}

static inline void construct_particle_entries(u8* self) {
    u8* table = self + 0x18434;

    construct_particle_entry(self, table + 0x000, 0, 0, 3);
    construct_particle_entry(self, table + 0x12C, 1, 1, 6);
    construct_particle_entry(self, table + 0x258, 2, 1, 6);
    construct_particle_entry(self, table + 0x384, 3, 1, 6);

    u8 resetMode = 1;
    fn_91_8B2C(
        table + 0x4B0, get_effect_manager(self), table + 0x500, 4, 1,
        &resetMode, rodata_f32(0));
    fn_27_D22D0(table + 0x500, 0);
}

static inline void construct_param_accesser(u8* self, u8* paramBlock) {
    u8* accesser = self + 0x189EC;
    fn_91_1A70(accesser, 0);

    *reinterpret_cast<u32*>(accesser + 0x0C) = 2;
    *reinterpret_cast<u32*>(accesser + 0x10) = 0x0F9F;
    *reinterpret_cast<u32*>(accesser + 0x14) = 0x5DBF;
    *reinterpret_cast<u32*>(accesser + 0x18) = 0;
    *reinterpret_cast<const u8**>(accesser + 0x08) = lbl_91_data_8F8C;
    *reinterpret_cast<const u8**>(accesser + 0x00) = lbl_91_data_8F8C + 0x08;
    *reinterpret_cast<u8**>(accesser + 0x1C) = paramBlock;
    *reinterpret_cast<u8**>(accesser + 0x20) = paramBlock + 0x04;
    *reinterpret_cast<u8**>(accesser + 0x24) = paramBlock + 0x08;
    *reinterpret_cast<u8**>(accesser + 0x28) = paramBlock + 0x0C;
    *reinterpret_cast<u8**>(accesser + 0x2C) = paramBlock + 0x10;
}

static inline void apply_descriptor_runtime_settings(u8* descriptor) {
    call_vtable_void(descriptor, 0x58);
    call_vtable_void(descriptor, 0x40);
    call_vtable_void(descriptor, 0x3C);
    call_vtable_void(descriptor, 0x44);
    call_vtable_void(descriptor, 0x48);
    call_vtable_void(descriptor, 0x88);
    call_vtable_void(descriptor, 0x64);

    for (s32 set = 0; set < 4; set++) {
        for (s32 value = 2; value >= 0; value--) {
            call_vtable_void2(descriptor, 0x90, set, value);
        }
    }
    for (s32 value = 2; value >= 0; value--) {
        call_vtable_void2(descriptor, 0x90, 5, value);
    }
}

extern "C" u8* fn_91_105E0(u8* self, s32 articleIndex, void* pair, u8* value) {
    u8* pairBytes = static_cast<u8*>(pair);
    u8* resource = *reinterpret_cast<u8**>(pairBytes + 0x04);
    u8 descriptor[0x98];

    fn_27_1DC5E8(self, articleIndex, pair);
    fn_27_1D7EF0(
        self, name_MarioPump_resource, call_vtable_u32(resource, 0x10),
        call_vtable_u32(resource, 0x18), articleIndex, pair, self + 0x8C4, 1);

    set_weapon_vtables(self, lbl_91_data_8320);

    u8* moduleRoot = self + 0xCC;
    construct_module_bundle(moduleRoot);
    *reinterpret_cast<void**>(descriptor) = *reinterpret_cast<void**>(value);
    construct_resource_modules(self, descriptor);
    construct_pump_water_article_slots(self);
    construct_pump_visibility(self, descriptor);
    apply_descriptor_runtime_settings(descriptor);
    construct_particle_entries(self);
    fn_27_1D90FC(self);

    u8* paramBlock = *reinterpret_cast<u8**>(value + 0x34);
    set_weapon_vtables(self, lbl_91_data_80B4);
    *reinterpret_cast<u8**>(self + 0x189E8) = paramBlock;
    construct_param_accesser(self, paramBlock);

    s16 zeroFlag = 0;
    fn_27_1D8FC8(self, zeroFlag);
    return self;
}

