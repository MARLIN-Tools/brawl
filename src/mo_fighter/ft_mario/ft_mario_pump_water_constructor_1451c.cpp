#include <types.h>

struct Vec3f {
    f32 x;
    f32 y;
    f32 z;
};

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

class soModuleAccesser;
class soEventObserverRegistrationDesc;
class soCollisionGroup;
class soCollisionAttackAbsolute;

template <typename T>
class soArray;

template <typename T>
class soInterpolation;

namespace soCollision {
enum Category {
    Category_Fighter = 0
};
}

namespace gfTask {
enum Category {
    Category_0 = 0
};
}

class soPostureModuleImpl {
public:
    soPostureModuleImpl(
        soModuleAccesser* accesser, soArray<soInterpolation<Vec3f> >* array,
        soEventObserverRegistrationDesc* registration);
    virtual void initRot();
};

class soCollisionAttackPart {
public:
    soCollisionAttackPart(soCollision::Category category, bool enabled);
    ~soCollisionAttackPart();
};

class soCollisionAttackModuleImpl {
public:
    soCollisionAttackModuleImpl(
        soModuleAccesser* accesser, int taskId, gfTask::Category category,
        soArray<soCollisionAttackPart>* attackParts,
        soArray<soCollisionGroup>* groups,
        soArray<soCollisionAttackAbsolute>* absolutes,
        soEventObserverRegistrationDesc* registration, bool enabled);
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
extern "C" void fn_27_1DC5E8(
    u8* self, u32 count, void* value, u32 resourceKind0, u32 resourceKind1,
    u32 resourceKind2, u32 valueKind, s32 negOne, u8* paramAccesser,
    s32 zero0, s32 zero1, s32 zero2, s32 zero3, s32 zero4, s32 zero5,
    s32 zero6);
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
extern "C" void fn_27_1A4038(u8* self, ...);
extern "C" void fn_27_C7470(u8* self, u32 value, s32 count);
extern "C" void fn_27_C74BC(u8* self, ...);
extern "C" void fn_27_1DBE08(u8* self, u8* accesser, u8* arg2, u8* arg3);
extern "C" void fn_27_1AEB6C(u8* self, s32 arg);
extern "C" void __ct__16soModuleAccesserFP11StageObjectP16soResourceModuleP13soModelModuleP14soMotionModuleP15soPostureModuleP14soGroundModuleP17soSituationModulePvP23soCollisionAttackModuleP20soCollisionHitModuleP23soCollisionShieldModuleP23soCollisionShieldModuleP23soCollisionShieldModulePvP23soCollisionSearchModuleP14soDamageModulePvPvP12soStopModulePvPvP13soSoundModuleP12soLinkModuleP18soVisibilityModuleP18soControllerModuleP14soCameraModuleP18soWorkManageModulePvP15soAnimCmdModuleP14soStatusModulePvPvP15soKineticModuleP19soEventManageModulePvP14soEffectModulePvP12soAreaModulePvPvPvPvP14soShadowModuleP18soItemManageModuleP18soColorBlendModulePvPvP12soSlowModulePvPvP22soParamCustomizeModulePv(
    u8* self, ...);
extern "C" void __ct__16soHeapModuleImplFQ25Heaps8HeapTypeQ25Heaps8HeapTypeQ25Heaps8HeapTypel(
    u8* self, u32 heapType0, u32 heapType1, u32 heapType2, u32 size);
extern "C" void __ct__20soResourceModuleImplFUlP24soResourceIdAccesserImplUl(
    u8* self, u32 archiveId, u8* accesser, u32 resourceKind);
extern "C" void __ct__17soModelModuleImplFP16soModuleAccesserPvUlUlPvf(
    u8* self, u8* accesser, void* model, u32 modelIndex, u32 motionIndex,
    const void* allocator, f32 scale);
extern "C" void fn_27_CBD88(u8* self, s32 arg0, s32 arg1);
extern "C" void fn_27_CD8C8(u8* self, s32 arg);
extern "C" void fn_27_D2A38(u8* self, s32 arg);
extern "C" void fn_27_13844(
    u8* self, u8* accesser, u8* arg2, u8* arg3, const void* arg4,
    const void* arg5, const void* arg6, const void* arg7, s16 manager,
    s32 zero, const void* arg10);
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
extern "C" void fn_27_1AC390(u8* self, ...);
extern "C" void fn_27_711E4(u8* self, ...);
extern "C" void fn_27_1A1E04(u8* self, u8* accesser);
extern "C" void fn_27_1A29F0(u8* self, ...);
extern "C" void fn_27_5C600(u8* self, u8* accesser);
extern "C" void fn_27_63B94(u8* self, u8* accesser, s32 arg);
extern "C" void fn_27_C319C(u8* self, u8* accesser);
extern "C" void fn_91_2C24(u8* self, ...);
extern "C" void fn_91_45E8(u8* self, ...);
extern "C" void fn_27_AB15C(u8* self, ...);
extern "C" void fn_27_AB18C(u8* self, ...);
extern "C" void fn_27_197C78(u8* self, ...);
extern "C" void fn_27_197C08(u8* self);
extern "C" void fn_27_197C28(u8* self, ...);
extern "C" void fn_27_197C18(u8* self, ...);
extern "C" void fn_27_197C48(u8* self, ...);
extern "C" void fn_27_197C8C(u8* self, ...);
extern "C" void fn_27_C9630(u8* self, ...);
extern "C" void fn_27_C94E0(u8* self, ...);
extern "C" void fn_27_19FF5C(u8* self, ...);
extern "C" void fn_27_19A2DC(u8* self, s32 arg0, s32 arg1);
extern "C" void fn_27_58264(u8* self, ...);
extern "C" void fn_27_73930(u8* self, ...);
extern "C" void fn_27_82754();
extern "C" void fn_27_82794();
extern "C" void fn_27_82A14();
extern "C" void fn_27_82A94();
extern "C" void fn_27_82B14();
extern "C" void fn_27_82C54();
extern "C" void fn_27_CC060(u8* self, s32 count, s32 flags);
extern "C" void fn_27_2556C(
    u8* self, u8* accesser, u8* owner, void* registration, const void* table);
extern "C" void fn_27_3513C(
    u8* self, s32 manager, u8* accesser, const void* registration);
extern "C" void fn_27_19C940(
    u8* self, s32 count, const soCollisionAttackPart& init, s32 flags);
extern "C" void fn_27_CB6E0(u8* self, s32 count, s32 flags);
extern "C" void fn_27_C94AC(u8* self, s32 arg0, void* arg1);
extern "C" u8* fn_91_16514(u8* self, s16 shouldDelete);
extern "C" void fn_27_CBEC8(u8* self, s32 arg0, s32 arg1);
extern "C" void fn_27_C9FE4(u8* self, s32 arg0, s32 arg1);
extern "C" void fn_27_D37BC(u8* self, s32 arg0, const void* arg1, s32 arg2);
extern "C" void fn_27_C948C(u8* self);
extern "C" void fn_27_9747C(
    u8* self, u8* accesser, u8* owner, u32 arg2, u8* member5c,
    const void* member38, u32 arg3, const void* arg6, u32 arg4, s32 count,
    u32 arg5, u8* member50);
extern "C" void fn_27_BEBB4(u8* self, u8* accesser, s32 arg0, s32 arg1);
extern "C" void __register_global_object(void* object, void* dtor, void* chain);

extern "C" const u8 lbl_91_data_9300[];
extern "C" const u8 lbl_91_data_9390[];
extern "C" const u8 lbl_91_data_95FC[];
extern "C" const u8 lbl_91_data_9868[];
extern "C" const u8 lbl_91_data_991C[];
extern "C" const u8 lbl_91_data_2938[];
extern "C" const u8 lbl_91_data_7DD0[];
extern "C" const u8 lbl_91_data_7F50[];
extern "C" const u8 lbl_91_data_9388[];
extern "C" const u8 lbl_91_data_938C[];
extern "C" const u8 lbl_27_data_13730[];
extern "C" const u8 lbl_27_data_8E80[];
extern "C" const u8 g_soGeneralWork[];
extern "C" u8 lbl_91_bss_2B4[];
extern "C" u8 lbl_91_bss_2B8[];
extern "C" s8 lbl_91_bss_2BC[];
extern "C" u8 lbl_91_bss_2C0[];
extern "C" u8 lbl_91_bss_28C[];
extern "C" u8 lbl_91_bss_290[];
extern "C" u8 lbl_91_bss_294[];
extern "C" u8 lbl_91_bss_298[];
extern "C" u8 lbl_91_bss_29C[];
extern "C" u8 lbl_91_bss_2A0[];
extern "C" u8 lbl_91_bss_2A4[];
extern "C" u8 lbl_91_bss_2A8[];
extern "C" u8 lbl_91_bss_34C[];
extern "C" u8 lbl_91_bss_358[];
extern "C" u8 lbl_91_bss_364[];
extern "C" u8 lbl_91_bss_370[];
extern "C" u8 lbl_91_bss_37C[];
extern "C" u8 lbl_91_bss_388[];
extern "C" u8 lbl_91_bss_3A4[];
extern "C" const u8 lbl_27_bss_A48[];
extern "C" const u8 lbl_27_bss_298[];
extern "C" const u8 lbl_27_bss_170[];
extern "C" const u8 lbl_27_bss_188[];
extern "C" const u8 lbl_27_bss_398[];
extern "C" const u8 lbl_27_bss_3AC[];
extern "C" const u8 lbl_27_bss_3BC[];
extern "C" const u8 lbl_27_bss_3CC[];
extern "C" const u8 lbl_27_bss_3DC[];
extern "C" const u8 lbl_27_bss_3F4[];
extern "C" const u8 lbl_27_bss_404[];
extern "C" const u8 lbl_27_bss_424[];
extern "C" const u8 lbl_27_bss_47C[];
extern "C" const u8 lbl_27_bss_48C[];
extern "C" const u8 lbl_27_bss_4BC[];
extern "C" const u8 lbl_27_bss_55C[];
extern "C" const u8 lbl_27_bss_584[];
extern "C" const u8 lbl_27_bss_598[];
extern "C" const u8 lbl_27_bss_5B0[];
extern "C" const u8 lbl_27_bss_5D8[];
extern "C" const u8 lbl_27_bss_5EC[];
extern "C" const u8 lbl_27_bss_604[];
extern "C" const u8 lbl_27_bss_614[];
extern "C" const u8 lbl_27_bss_628[];
extern "C" const u8 lbl_27_bss_640[];
extern "C" const u8 lbl_27_bss_654[];
extern "C" const u8 lbl_27_bss_66C[];
extern "C" const u8 lbl_27_bss_9BC[];
extern "C" const u8 lbl_27_bss_8C4[];
extern "C" const u8 lbl_27_bss_D7C[];
extern "C" const u8 lbl_27_bss_D8C[];
extern "C" const u8 lbl_27_bss_DBC[];
extern "C" const u8 lbl_91_rodata_58[];
extern "C" const u8 name_MarioPumpWater_resource[];

typedef u32 (*VirtualU32Fn)(void* self);
typedef u32 (*VirtualU32IIFn)(void* self, s32 arg0, s32 arg1);
typedef s32 (*VirtualS32Fn)(void* self);
typedef void (*VirtualVoidFn)(void* self);

struct ResourceRouteSurface {
    virtual u32 slot08();
    virtual u32 slot0C();
    virtual u32 slot10();
    virtual u32 slot14();
    virtual u32 slot18();
    virtual u32 slot1C();
};

static inline f32 rodata_f32(const u8* rodata, u32 offset) {
    return *reinterpret_cast<const f32*>(rodata + offset);
}

static inline void* get_vtable_slot(void* object, u32 byteOffset) {
    void** vtable = *reinterpret_cast<void***>(object);
    return vtable[byteOffset / sizeof(void*)];
}

static inline void* get_vtable_slot_at(
    void* object, u32 vtableOffset, u32 byteOffset) {
    u8* base = static_cast<u8*>(object) + vtableOffset;
    void** vtable = *reinterpret_cast<void***>(base);
    return vtable[byteOffset / sizeof(void*)];
}

static inline void* get_secondary_vtable_slot(void* object, u32 byteOffset) {
    u8* side = static_cast<u8*>(object) + 0x08;
    void** vtable = *reinterpret_cast<void***>(side);
    return vtable[byteOffset / sizeof(void*)];
}

static inline u32 call_resource_u32(void* object, u32 byteOffset) {
    return reinterpret_cast<VirtualU32Fn>(get_vtable_slot(object, byteOffset))(object);
}

static inline u32 call_vtable_u32(void* object, u32 byteOffset) {
    return reinterpret_cast<VirtualU32Fn>(get_vtable_slot(object, byteOffset))(
        object);
}

static inline u32 call_vtable_u32_2(
    void* object, u32 byteOffset, s32 arg0, s32 arg1) {
    return reinterpret_cast<VirtualU32IIFn>(get_vtable_slot(object, byteOffset))(
        object, arg0, arg1);
}

static inline f32 call_vtable_f32(void* object, u32 byteOffset) {
    return reinterpret_cast<f32 (*)(void*)>(get_vtable_slot(object, byteOffset))(
        object);
}

static inline void call_vtable_void(void* object, u32 byteOffset) {
    reinterpret_cast<VirtualVoidFn>(get_vtable_slot(object, byteOffset))(object);
}

static inline void call_vtable_void_at(
    void* object, u32 vtableOffset, u32 byteOffset) {
    reinterpret_cast<VirtualVoidFn>(
        get_vtable_slot_at(object, vtableOffset, byteOffset))(object);
}

struct EffectModuleSideSurface {
    virtual void dummy0();
    virtual void dummy1();
    virtual void dummy2();
    virtual void dummy3();
    virtual void dummy4();
    virtual void dummy5();
    virtual void dummy6();
    virtual s16 getEffectManager();
};

static inline s16 get_effect_manager(u8* self) {
    u8* owner = *reinterpret_cast<u8**>(self + 0x60);
    u8* moduleAccesser = *reinterpret_cast<u8**>(owner + 0xD8);
    void* effectModule = *reinterpret_cast<void**>(moduleAccesser + 0x80);
    u8* side = static_cast<u8*>(effectModule) + 0x08;
    return reinterpret_cast<EffectModuleSideSurface*>(side)->getEffectManager();
}

static inline s16 get_effect_manager_from_module_root(u8* moduleRoot) {
    u8* moduleAccesser = *reinterpret_cast<u8**>(moduleRoot + 0x08D0);
    void* effectModule = *reinterpret_cast<void**>(moduleAccesser + 0x80);
    u8* side = static_cast<u8*>(effectModule) + 0x08;
    return reinterpret_cast<EffectModuleSideSurface*>(side)->getEffectManager();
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
    void* object = moduleRoot + 0xB8;
    return static_cast<s16>(
        reinterpret_cast<VirtualS32Fn>(get_vtable_slot(object, 0x54))(object));
}

static inline void construct_module_bundle(u8* moduleRoot) {
    new (moduleRoot + 0x00)
        soInstanceManagerSimpleEntity<soEventUnit*, soArrayVector<soInstanceUnit<soEventUnit*>, 19> >();
    new (moduleRoot + 0xB8) soEventManageModuleImpl(moduleRoot);

    fn_27_1A9430(moduleRoot + 0x0CC, get_manager_id(moduleRoot), 4);
    fn_27_1AA1F4(moduleRoot + 0x1B8, get_manager_id(moduleRoot), 5);
    new (moduleRoot + 0x364) soEventUnitWithWorkArea<soDamageEventObserver, 4>(
        get_manager_id(moduleRoot), 6);
    fn_27_D5878(moduleRoot + 0x3C0, get_manager_id(moduleRoot), 7);
    new (moduleRoot + 0x404) soEventUnitWithWorkArea<soSituationEventObserver, 4>(
        get_manager_id(moduleRoot), 8);
    new (moduleRoot + 0x460) soEventUnitWithWorkArea<soCollisionHitEventObserver, 4>(
        get_manager_id(moduleRoot), 0);
    new (moduleRoot + 0x4BC) soEventUnitWithWorkArea<soCollisionAttackEventObserver, 4>(
        get_manager_id(moduleRoot), 1);
    new (moduleRoot + 0x518) soEventUnitWithWorkArea<soModelEventObserver, 4>(
        get_manager_id(moduleRoot), 9);
    fn_27_1AA878(moduleRoot + 0x574, get_manager_id(moduleRoot), 11);
    new (moduleRoot + 0x5B8) soEventUnitWithWorkArea<soCaptureEventObserver, 4>(
        get_manager_id(moduleRoot), 13);
    new (moduleRoot + 0x614) soEventUnitWithWorkArea<soCollisionShieldEventObserver, 4>(
        get_manager_id(moduleRoot), 14);
    new (moduleRoot + 0x670) soEventUnitWithWorkArea<soCollisionReflectorEventObserver, 4>(
        get_manager_id(moduleRoot), 15);
    new (moduleRoot + 0x6CC) soEventUnitWithWorkArea<soCollisionAbsorberEventObserver, 4>(
        get_manager_id(moduleRoot), 16);
    new (moduleRoot + 0x728) soEventUnitWithWorkArea<soCollisionSearchEventObserver, 4>(
        get_manager_id(moduleRoot), 17);
    new (moduleRoot + 0x784) soEventUnitWithWorkArea<soItemManageEventObserver, 1>(
        get_manager_id(moduleRoot), 12);
    new (moduleRoot + 0x7BC) soEventUnitWithWorkArea<soMotionEventObserver, 1>(
        get_manager_id(moduleRoot), 10);
}

static inline void construct_resource_modules(
    u8* self, u8* descriptor, const u8* rodata) {
    u8* moduleRoot = self + 0xCC;
    u8* accesser = moduleRoot + 0x7F8;

    __ct__16soModuleAccesserFP11StageObjectP16soResourceModuleP13soModelModuleP14soMotionModuleP15soPostureModuleP14soGroundModuleP17soSituationModulePvP23soCollisionAttackModuleP20soCollisionHitModuleP23soCollisionShieldModuleP23soCollisionShieldModuleP23soCollisionShieldModulePvP23soCollisionSearchModuleP14soDamageModulePvPvP12soStopModulePvPvP13soSoundModuleP12soLinkModuleP18soVisibilityModuleP18soControllerModuleP14soCameraModuleP18soWorkManageModulePvP15soAnimCmdModuleP14soStatusModulePvPvP15soKineticModuleP19soEventManageModulePvP14soEffectModulePvP12soAreaModulePvPvPvPvP14soShadowModuleP18soItemManageModuleP18soColorBlendModulePvPvP12soSlowModulePvPvP22soParamCustomizeModulePv(
        accesser, self, moduleRoot + 0x918, moduleRoot + 0x974,
        moduleRoot + 0xA5C, moduleRoot + 0xC08, moduleRoot + 0xCD0,
        moduleRoot + 0xD28, moduleRoot + 0xD84, moduleRoot + 0xEEC,
        lbl_27_bss_398, lbl_27_bss_3AC, lbl_27_bss_3AC,
        lbl_27_bss_3AC, lbl_27_bss_3BC, lbl_27_bss_3CC,
        lbl_27_bss_3DC, lbl_27_bss_3F4, lbl_27_bss_404,
        moduleRoot + 0xF98, lbl_27_bss_424, moduleRoot + 0xFC4,
        moduleRoot + 0xFD8, moduleRoot + 0x1144, moduleRoot + 0x1198,
        lbl_27_bss_47C, lbl_27_bss_48C, moduleRoot + 0x11B0,
        lbl_27_bss_4BC, moduleRoot + 0x11E4, moduleRoot + 0x134C,
        lbl_27_bss_170, lbl_27_bss_188, moduleRoot + 0x13FC,
        moduleRoot + 0xB8, lbl_27_bss_55C, moduleRoot + 0x1554,
        lbl_27_bss_584, lbl_27_bss_598, lbl_27_bss_5B0,
        lbl_27_bss_5D8, lbl_27_bss_5EC, lbl_27_bss_604,
        lbl_27_bss_614, lbl_27_bss_628, lbl_27_bss_640,
        lbl_27_bss_654, lbl_27_bss_66C, moduleRoot + 0x1698,
        moduleRoot + 0x16B0, moduleRoot + 0x8D8, moduleRoot + 0x8F0,
        moduleRoot + 0x16F0);
    __ct__16soHeapModuleImplFQ25Heaps8HeapTypeQ25Heaps8HeapTypeQ25Heaps8HeapTypel(
        moduleRoot + 0x8B0, call_vtable_u32(descriptor, 0x80),
        call_vtable_u32(descriptor, 0x7C), call_vtable_u32(descriptor, 0x78),
        call_vtable_u32(descriptor, 0x74));
    fn_91_1A70(moduleRoot + 0x8F0, 0);
    *reinterpret_cast<const u8**>(moduleRoot + 0x8F0) = lbl_91_data_7DD0;
    *reinterpret_cast<f32*>(moduleRoot + 0x8F8) = rodata_f32(rodata, 0x04);
    *reinterpret_cast<f32*>(moduleRoot + 0x8FC) = rodata_f32(rodata, 0x04);
    u32 resourceArchive = call_vtable_u32(descriptor, 0x10);
    u32 resourceKind1 = call_vtable_u32(descriptor, 0x0C);
    u32 resourceKind0 = call_vtable_u32(descriptor, 0x08);
    u8* resourceIdAccesser = moduleRoot + 0x900;
    fn_91_1A70(resourceIdAccesser, 0);
    *reinterpret_cast<const u8**>(resourceIdAccesser) = lbl_91_data_7F50;
    *reinterpret_cast<u32*>(resourceIdAccesser + 0x08) = resourceKind0;
    *reinterpret_cast<u32*>(resourceIdAccesser + 0x0C) = resourceKind0;
    *reinterpret_cast<u32*>(resourceIdAccesser + 0x10) = resourceKind1;
    *reinterpret_cast<s16*>(resourceIdAccesser + 0x14) = -1;
    *reinterpret_cast<s16*>(resourceIdAccesser + 0x16) = -1;
    __ct__20soResourceModuleImplFUlP24soResourceIdAccesserImplUl(
        moduleRoot + 0x918, 0, resourceIdAccesser,
        static_cast<u8>(resourceArchive));
    u32 modelMotion = call_vtable_u32(descriptor, 0x68);
    f32 modelScale = call_vtable_f32(descriptor, 0x50);
    u8* modelResource = moduleRoot + 0x930;
    fn_27_19A2DC(modelResource, 1, 0);
    if (!lbl_91_bss_28C[0]) {
        fn_27_197C78(lbl_91_bss_290);
        __register_global_object(
            lbl_91_bss_290, reinterpret_cast<void*>(fn_27_82A94),
            lbl_91_bss_34C);
        lbl_91_bss_28C[0] = 1;
    }
    __ct__17soModelModuleImplFP16soModuleAccesserPvUlUlPvf(
        moduleRoot + 0x974, accesser, modelResource, modelMotion,
        reinterpret_cast<u32>(lbl_91_bss_290), lbl_27_bss_A48, modelScale);

    fn_27_C7470(moduleRoot + 0xA48, call_vtable_u32(descriptor, 0x18), 3);
    if (!lbl_91_bss_2A4[0]) {
        fn_27_197C28(lbl_91_bss_2A8);
        __register_global_object(
            lbl_91_bss_2A8, reinterpret_cast<void*>(fn_27_82794),
            lbl_91_bss_370);
        lbl_91_bss_2A4[0] = 1;
    }
    if (!lbl_91_bss_29C[0]) {
        fn_27_197C08(lbl_91_bss_2A0);
        __register_global_object(
            lbl_91_bss_2A0, reinterpret_cast<void*>(fn_27_82754),
            lbl_91_bss_364);
        lbl_91_bss_29C[0] = 1;
    }
    if (!lbl_91_bss_294[0]) {
        fn_27_C94E0(lbl_91_bss_298);
        __register_global_object(
            lbl_91_bss_298, reinterpret_cast<void*>(fn_27_82A14),
            lbl_91_bss_358);
        lbl_91_bss_294[0] = 1;
    }
    fn_27_13844(
        moduleRoot + 0xA5C, accesser, moduleRoot + 0xA48,
        const_cast<u8*>(lbl_27_bss_D7C), lbl_91_bss_2A8,
        lbl_91_bss_2A0, lbl_27_bss_9BC, lbl_91_bss_298,
        get_effect_manager(self), 0, lbl_27_bss_DBC);
    call_vtable_void(
        *reinterpret_cast<void**>(
            *reinterpret_cast<u8**>(moduleRoot + 0x08D0) + 0x04),
        0x08);
    u8* postureBase = moduleRoot + 0xBCC;
    fn_27_19FF5C(postureBase, 1, 0);
    soPostureModuleImpl* posture =
        new (postureBase + 0x3C)
            soPostureModuleImpl(
                reinterpret_cast<soModuleAccesser*>(accesser),
                reinterpret_cast<soArray<soInterpolation<Vec3f> >*>(
                    postureBase),
                reinterpret_cast<soEventObserverRegistrationDesc*>(
                    const_cast<u8*>(lbl_27_bss_A48)));
    call_vtable_void(posture, 0x38);

    void* cliffRegistration =
        reinterpret_cast<void*>(call_vtable_u32(descriptor, 0x28));
    u8* cliffBase = moduleRoot + 0xC80;
    fn_27_CC060(cliffBase, 1, 0);
    fn_27_2556C(
        cliffBase + 0x50, accesser, cliffBase, cliffRegistration,
        lbl_27_bss_298);

    fn_27_3513C(
        moduleRoot + 0xD28, get_effect_manager(self), accesser,
        lbl_27_bss_A48);
    u32 workValue = call_vtable_u32(descriptor, 0x14);
    fn_91_FE04(moduleRoot + 0xD64, workValue);
    fn_91_FE04(moduleRoot + 0xD74, workValue);
    fn_27_B5048(
        moduleRoot + 0xD84, moduleRoot + 0xD64, moduleRoot + 0xD74,
        moduleRoot + 0xD64, accesser, lbl_27_bss_A48);

    u8* attackBase = moduleRoot + 0xDC8;
    u32 taskCategory = static_cast<u8>(
        *reinterpret_cast<u32*>(self + 0x2C) >> 7);
    s32 taskId = *reinterpret_cast<s32*>(self + 0x28);
    u8 attackAbsolute[0x40];
    {
        soCollisionAttackPart attackPart(soCollision::Category_Fighter, true);
        fn_27_19C940(attackBase, 1, attackPart, 0);
    }
    fn_27_CB6E0(attackBase + 0x9C, 1, 0);
    fn_27_C94AC(attackBase + 0x120, 0, attackAbsolute);
    fn_91_16514(attackAbsolute, -1);
    new (attackBase + 0x124)
        soCollisionAttackModuleImpl(
            reinterpret_cast<soModuleAccesser*>(accesser), taskId,
            static_cast<gfTask::Category>(taskCategory),
            reinterpret_cast<soArray<soCollisionAttackPart>*>(attackBase),
            reinterpret_cast<soArray<soCollisionGroup>*>(attackBase + 0x9C),
            reinterpret_cast<soArray<soCollisionAttackAbsolute>*>(
                attackBase + 0x120),
            reinterpret_cast<soEventObserverRegistrationDesc*>(
                const_cast<u8*>(lbl_27_bss_A48)),
            true);

    __ct__16soStopModuleImplFP16soModuleAccesser(moduleRoot + 0xF98, accesser);
    u32 damageValue = call_vtable_u32(descriptor, 0x1C);
    if (!lbl_91_bss_2B4[0]) {
        fn_27_197C18(lbl_91_bss_2B8, accesser);
        __register_global_object(
            lbl_91_bss_2B8, reinterpret_cast<void*>(fn_27_82B14),
            lbl_91_bss_37C);
        lbl_91_bss_2B4[0] = 1;
    }
    fn_27_687F8(moduleRoot + 0xFC4, accesser, lbl_91_bss_2B8, damageValue);
    u32 slowValue = call_vtable_u32(descriptor, 0x84);
    u8* slowBase = moduleRoot + 0xFCC;
    fn_27_57FC8(slowBase);
    fn_27_561E0(
        slowBase + 0x0C, accesser, slowBase, slowValue, 1, 0,
        lbl_27_bss_A48);
    u8* areaBase = moduleRoot + 0x1034;
    fn_27_CBAA0(areaBase, 5, 0);
    fn_27_6A244(areaBase + 0x110, accesser, areaBase);
    fn_27_5AD88(moduleRoot + 0x1198, accesser, call_vtable_u32(descriptor, 0x20), 1);
    get_effect_manager(self);
    call_vtable_u32(descriptor, 0x60);
    call_vtable_u32(descriptor, 0x5C);
    u32 itemValue = call_vtable_u32(descriptor, 0x54);
    fn_27_A1DA4(moduleRoot + 0x11B0, accesser, itemValue);
    u8* linkBase = moduleRoot + 0x11E4;
    fn_27_711E4(linkBase, get_effect_manager(self), linkBase + 0x24);
    fn_27_1AC390(linkBase + 0x24, 0);
    u32 searchArg6 = call_vtable_u32(descriptor, 0x70);
    u32 searchData = call_vtable_u32(descriptor, 0x24);
    u8* searchBase = moduleRoot + 0x1288;
    fn_27_C74BC(searchBase, searchData, 3);
    u8* searchInner = searchBase + 0x14;
    fn_27_CD8C8(searchInner, 0);
    fn_27_D2A38(searchInner + 0x20, 0);
    *reinterpret_cast<const u8**>(searchInner + 0x6C) = lbl_27_data_8E80;
    *reinterpret_cast<u8**>(searchInner + 0x70) = searchInner;
    *reinterpret_cast<u32*>(searchInner + 0x74) = 0;
    *reinterpret_cast<s32*>(searchInner + 0x78) = -1;
    *reinterpret_cast<s32*>(searchInner + 0x7C) = -1;
    *reinterpret_cast<u32*>(searchInner + 0x80) = 0;

    for (s32 i = 0; i < 1; i++) {
        u8 temp[0x20];
        fn_27_AB15C(temp, i == 0 ? searchInner + 0x20 : 0);
        reinterpret_cast<void (*)(void*, u8*)>(get_vtable_slot(searchInner, 0x30))(
            searchInner, temp);
        fn_27_AB18C(temp, -1);
    }

    fn_27_1A4038(searchBase + 0x98, 0);
    u8* searchB4 = searchBase + 0xB4;
    *reinterpret_cast<u8**>(searchBase + 0xB0) = searchB4;
    fn_27_1A29F0(searchB4, 1, lbl_91_data_9388, 0);
    call_vtable_void(searchB4, 0x3C);
    fn_27_73930(
        searchBase + 0xC4, accesser, searchBase, searchBase + 0x98,
        g_soGeneralWork, searchBase + 0x80, searchBase + 0xB0, searchArg6,
        3, 1);
}

static inline void apply_descriptor_runtime_settings(u8* descriptor) {
    call_vtable_void(descriptor, 0x58);
    call_vtable_void(descriptor, 0x40);
    call_vtable_void(descriptor, 0x3C);
    call_vtable_void(descriptor, 0x44);
    call_vtable_void(descriptor, 0x48);
    call_vtable_void(descriptor, 0x88);
    call_vtable_void(descriptor, 0x64);
    call_vtable_void(descriptor, 0x6C);
}

static inline void construct_water_render_modules(u8* self, u8* descriptor) {
    u8* moduleRoot = self + 0xCC;
    u8* accesser = moduleRoot + 0x7F8;

    apply_descriptor_runtime_settings(descriptor);
    fn_27_5C600(moduleRoot + 0x1698, accesser);
    fn_27_63B94(moduleRoot + 0x16B0, accesser, 0);
    fn_27_C319C(moduleRoot + 0x16F0, accesser);
}

static inline void construct_water_visibility_modules(u8* self, u8* descriptor) {
    u8* moduleRoot = self + 0xCC;
    u8* accesser = moduleRoot + 0x7F8;
    u8* table = moduleRoot + 0x14B0;
    u8* request = table + 0x24;

    fn_91_1A70(request, 0);
    *reinterpret_cast<const u8**>(request + 0x08) = lbl_91_data_2938;
    *reinterpret_cast<const u8**>(request + 0x00) = lbl_91_data_2938 + 0x08;
    *reinterpret_cast<u8**>(request + 0x0C) = table;
    *reinterpret_cast<u32*>(request + 0x10) = 6;
    *reinterpret_cast<u8**>(request + 0x14) = table + 0x18;
    *reinterpret_cast<u32*>(request + 0x18) = 2;
    *reinterpret_cast<u8**>(request + 0x1C) = table + 0x20;
    *reinterpret_cast<u32*>(request + 0x20) = 1;
    call_vtable_void_at(request, 0x08, 0x6C);

    u32 desc38 = call_vtable_u32(descriptor, 0x38);
    u32 desc34 = call_vtable_u32(descriptor, 0x34);
    u32 desc30 = call_vtable_u32(descriptor, 0x30);
    u32 desc2C = call_vtable_u32(descriptor, 0x2C);

    u8* base = moduleRoot + 0x14FC;
    fn_27_CBEC8(base, 1, 0);
    fn_27_C9FE4(base + 0x3C, 1, 0);
    fn_27_D37BC(base + 0x48, 1, lbl_91_data_938C, 0);
    if (!lbl_91_bss_2BC[0]) {
        fn_27_C948C(lbl_91_bss_2C0);
        __register_global_object(
            lbl_91_bss_2C0, reinterpret_cast<void*>(fn_27_82C54),
            lbl_91_bss_388);
        lbl_91_bss_2BC[0] = 1;
    }
    fn_27_9747C(
        base + 0x58, accesser, base, desc2C, base + 0x48, lbl_91_bss_2C0,
        desc30, lbl_27_bss_A48, desc34, -1, desc38, base + 0x3C);

    apply_descriptor_runtime_settings(descriptor);
    fn_27_5C600(moduleRoot + 0x1698, accesser);
    fn_27_63B94(moduleRoot + 0x16B0, accesser, 0);
    fn_27_C319C(moduleRoot + 0x16F0, accesser);

    if (!call_vtable_u32(moduleRoot + 0x14D4, 0x08)) {
        u8* module = *reinterpret_cast<u8**>(
            *reinterpret_cast<u8**>(moduleRoot + 0x08D0) + 0x64);
        reinterpret_cast<void (*)(void*, s32, u8*)>(
            get_vtable_slot(module, 0x14))(module, 1, moduleRoot + 0x14D4);
    }
}

struct ParticleRegistrationPair {
    void* node;
    void* command;
};

struct ParticleRegistrationSurface {
    virtual void dummy0();
    virtual void slot0C(ParticleRegistrationPair* pair, s16* mask);
};

static inline void register_particle_entry(
    u8* moduleRoot, void* node, void* command, s16 mask) {
    void* pair[2];
    s16 maskLocal = mask;
    pair[0] = node;
    pair[1] = command;

    ParticleRegistrationSurface* surface =
        reinterpret_cast<ParticleRegistrationSurface*>(
            *reinterpret_cast<void**>(
                *reinterpret_cast<u8**>(moduleRoot + 0x08D0) + 0x6C));
    surface->slot0C(
        reinterpret_cast<ParticleRegistrationPair*>(pair), &maskLocal);
}

static inline void construct_particle_entry(
    u8* self, u8* descriptor, u8* entry, u32 eventId, s32 mode, s32 count,
    s16 mask, const u8* rodata) {
    u8* moduleRoot = self + 0xCC;
    call_vtable_u32_2(descriptor, 0x90, eventId, 2);
    call_vtable_u32_2(descriptor, 0x90, eventId, 1);
    u32 action = call_vtable_u32_2(descriptor, 0x90, eventId, 0);

    fn_27_C7744(entry, action, count);
    fn_27_D22D0(entry + 0x14, 0);
    fn_91_8B10(
        entry + 0xC0, reinterpret_cast<u32>(entry),
        reinterpret_cast<u32>(lbl_27_bss_D8C),
        reinterpret_cast<u32>(lbl_27_bss_D8C));
    u8 resetMode = 0;
    s16 manager = get_effect_manager(self);
    fn_91_8B2C(
        entry + 0xDC, manager, entry + 0x14, eventId, mode,
        &resetMode, rodata_f32(rodata, 0x04));
    register_particle_entry(moduleRoot, entry + 0xDC, entry + 0xC0, mask);
}

static inline void construct_special_particle_entry(
    u8* self, u8* descriptor, u8* table, const u8* rodata) {
    u8 resetMode = 1;
    fn_91_8B2C(
        table + 0x4B0, get_effect_manager(self), table + 0x500, 4, 1,
        &resetMode, rodata_f32(rodata, 0x04));
    fn_27_D22D0(table + 0x500, 0);
    register_particle_entry(
        self + 0xCC, table + 0x4B0, const_cast<u8*>(lbl_27_bss_8C4), 4);
    call_vtable_u32_2(descriptor, 0x90, 5, 2);
    call_vtable_u32_2(descriptor, 0x90, 5, 1);
    call_vtable_u32_2(descriptor, 0x90, 5, 0);
}

static inline void construct_particle_entries(
    u8* self, u8* descriptor, u8* table, const u8* rodata) {
    u8* firstEntry = table;
    construct_particle_entry(self, descriptor, firstEntry, 0, 0, 3, 1, rodata);
    construct_particle_entry(self, descriptor, table + 0x12C, 1, 1, 6, 2, rodata);
    construct_particle_entry(self, descriptor, table + 0x258, 2, 1, 6, 2, rodata);
    construct_particle_entry(self, descriptor, table + 0x384, 3, 1, 6, 2, rodata);
    construct_special_particle_entry(self, descriptor, table, rodata);
}

static inline void construct_param_accesser(u8* self, u8* paramBlock) {
    u8* accesser = self + 0x1E08;
    fn_91_1A70(accesser, 0);

    *reinterpret_cast<u32*>(accesser + 0x0C) = 0x48;
    *reinterpret_cast<u32*>(accesser + 0x10) = 0x0F9F;
    *reinterpret_cast<u32*>(accesser + 0x14) = 0x5DBF;
    *reinterpret_cast<u32*>(accesser + 0x18) = 0;
    *reinterpret_cast<const u8**>(accesser + 0x08) = lbl_91_data_9868;
    *reinterpret_cast<const u8**>(accesser + 0x00) = lbl_91_data_9868 + 0x08;
    *reinterpret_cast<u8**>(accesser + 0x1C) = paramBlock;
    *reinterpret_cast<u8**>(accesser + 0x20) = paramBlock + 0x04;
    *reinterpret_cast<u8**>(accesser + 0x24) = paramBlock + 0x08;
    *reinterpret_cast<u8**>(accesser + 0x28) = paramBlock + 0x0C;
    *reinterpret_cast<u8**>(accesser + 0x2C) = paramBlock + 0x14;
    *reinterpret_cast<u8**>(accesser + 0x30) = paramBlock + 0x18;
    *reinterpret_cast<u8**>(accesser + 0x38) = paramBlock + 0x10;
    *reinterpret_cast<u8**>(accesser + 0x3C) = paramBlock + 0x1C;
}

static inline void construct_status_process(u8* self, const u8* rodata) {
    u8* process = self + 0x1DC0;
    Vec3f zeroTail;
    Vec3f oneTail;
    Vec3f zeroMid;
    Vec3f oneMid;
    Vec3f oneHead;

    fn_91_E60C(
        &zeroTail, rodata_f32(rodata, 0x08), rodata_f32(rodata, 0x08),
        rodata_f32(rodata, 0x08));
    fn_91_E60C(
        &oneTail, rodata_f32(rodata, 0x0C), rodata_f32(rodata, 0x0C),
        rodata_f32(rodata, 0x0C));
    fn_91_E60C(
        &zeroMid, rodata_f32(rodata, 0x08), rodata_f32(rodata, 0x08),
        rodata_f32(rodata, 0x08));
    fn_91_E60C(
        &oneMid, rodata_f32(rodata, 0x0C), rodata_f32(rodata, 0x0C),
        rodata_f32(rodata, 0x0C));
    fn_91_E60C(
        &oneHead, rodata_f32(rodata, 0x0C), rodata_f32(rodata, 0x0C),
        rodata_f32(rodata, 0x0C));

    fn_91_1A70(process, 0);
    process[0x05] |= 0x80;
    process[0x06] = 0;
    *reinterpret_cast<const u8**>(process) = lbl_27_data_13730;

    *reinterpret_cast<Vec3f*>(process + 0x08) = oneHead;
    *reinterpret_cast<Vec3f*>(process + 0x14) = oneMid;
    *reinterpret_cast<Vec3f*>(process + 0x20) = zeroMid;
    *reinterpret_cast<Vec3f*>(process + 0x2C) = oneTail;
    *reinterpret_cast<Vec3f*>(process + 0x38) = zeroTail;
}

static inline void register_status_processes(
    u8* self, s16* zero0, s16* zero1) {
    u8* owner = *reinterpret_cast<u8**>(self + 0x60);
    u8* moduleAccesser = *reinterpret_cast<u8**>(owner + 0xD8);
    void* module = *reinterpret_cast<void**>(moduleAccesser + 0x7C);
    typedef void (*RegisterStatusFn)(void*, u8*, s32, s16*, s16);

    *zero0 = 0;
    reinterpret_cast<RegisterStatusFn>(get_vtable_slot(module, 0x14))(
        module, self + 0x1D88, 0, zero0, -1);

    *zero1 = 0;
    module = *reinterpret_cast<void**>(moduleAccesser + 0x7C);
    reinterpret_cast<RegisterStatusFn>(get_vtable_slot(module, 0x14))(
        module, self + 0x1DC0, 1, zero1, -1);
}

static inline void register_param_accesser_list(u8* self) {
    void* list[3];
    list[1] = 0;
    list[2] = 0;
    list[0] = lbl_91_bss_3A4;

    u8* owner = *reinterpret_cast<u8**>(self + 0x60);
    u8* moduleAccesser = *reinterpret_cast<u8**>(owner + 0xD8);
    void* module = *reinterpret_cast<void**>(moduleAccesser + 0x70);
    reinterpret_cast<void (*)(void*, void**, s32)>(get_vtable_slot(module, 0x78))(
        module, list, 3);
}

extern "C" u8* fn_91_1451C(u8* self) {
    *reinterpret_cast<const u8**>(self) = lbl_91_data_9300;
    return self;
}

#pragma schedule off
extern "C" u8* fn_91_1452C(
    u8* self, s32 articleIndex, void* pair, u8* value) {
    const u8* rodata = lbl_91_rodata_58;
    ResourceRouteSurface* resource =
        reinterpret_cast<ResourceRouteSurface*>(
            *reinterpret_cast<u8**>(static_cast<u8*>(pair) + 0x04));
    u32 resourceKind2 = resource->slot1C();
    u32 resourceKind1 = resource->slot18();
    u32 resourceKind0 = resource->slot10();
    s32 zero = 0;
    u8 descriptor[0xE8];

    fn_27_1DC5E8(
        descriptor, 0x48, value, resourceKind0, resourceKind1, resourceKind2,
        static_cast<u8>(*reinterpret_cast<u32*>(value)),
        -1, self + 0x1E08, zero, zero, zero, zero, zero, zero, zero);

    fn_27_1D7EF0(
        self, name_MarioPumpWater_resource,
        *reinterpret_cast<u32*>(descriptor + 0x04),
        *reinterpret_cast<u32*>(descriptor + 0x08),
        articleIndex, pair, self + 0x8C4, 1);

    set_weapon_vtables(self, lbl_91_data_95FC);
    u8* moduleRoot = self + 0xCC;
    construct_module_bundle(moduleRoot);
    construct_resource_modules(self, descriptor, rodata);

    u8* accesser = moduleRoot + 0x7F8;
    fn_27_1DBE08(moduleRoot + 0x13FC, accesser, moduleRoot + 0x142C, moduleRoot + 0x14AC);
    volatile s32 zeroFlag = 0;
    fn_27_1AEB6C(moduleRoot + 0x142C, static_cast<s16>(zeroFlag));
    *reinterpret_cast<const u8**>(moduleRoot + 0x14AC) = lbl_91_data_991C;

    construct_water_visibility_modules(self, descriptor);
    s16 statusZero0;
    s16 statusZero1;
    construct_particle_entries(self, descriptor, moduleRoot + 0x170C, rodata);
    fn_27_1DBA64(self + 0x1D88);
    construct_status_process(self, rodata);
    fn_27_1D90FC(self);
    register_status_processes(self, &statusZero0, &statusZero1);

    u8* paramBlock = *reinterpret_cast<u8**>(value + 0x34);
    set_weapon_vtables(self, lbl_91_data_9390);
    *reinterpret_cast<u8**>(self + 0x1E04) = paramBlock;
    construct_param_accesser(self, paramBlock);
    register_param_accesser_list(self);

    fn_27_1D8FC8(self, static_cast<s16>(zero));
    return self;
}

