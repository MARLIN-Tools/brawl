#include <types.h>

extern "C" void fn_27_B6DBC(u8* self, void* moduleAccesser, u8* array, u8* unitRoot);
extern "C" void fn_27_1ACD80(u8* self, s32 flags);
extern "C" void fn_27_15BD28(u8* self);
extern "C" void fn_27_15CFE0(u8* self);
extern "C" void fn_27_15D8F8(u8* self);
extern "C" void fn_27_15E6C8(u8* self);
extern "C" void fn_27_B7148(u8* self);
extern "C" void fn_27_B7634(u8* self);
extern "C" void fn_27_B7B54(u8* self);

extern "C" const u8 lbl_91_data_3630[];
extern "C" const u8 lbl_91_data_3A9C[];
extern "C" const u8 lbl_91_data_3F28[];
extern "C" const u8 lbl_91_data_43C8[];
extern "C" const u8 lbl_91_data_4468[];
extern "C" const u8 lbl_91_data_48DC[];
extern "C" const u8 lbl_91_data_4CFC[];
extern "C" const u8 lbl_91_data_4DA4[];
extern "C" const u8 lbl_91_data_5198[];
extern "C" const u8 lbl_91_data_5530[];
extern "C" const u8 lbl_91_data_55D4[];
extern "C" const u8 lbl_91_data_5940[];
extern "C" const u8 lbl_91_data_5C54[];
extern "C" const u8 lbl_91_data_5CF4[];
extern "C" const u8 lbl_91_data_5FDC[];
extern "C" const u8 lbl_91_data_6270[];
extern "C" const u8 lbl_91_data_630C[];
extern "C" const u8 lbl_91_data_6578[];
extern "C" const u8 lbl_91_data_6790[];
extern "C" const u8 lbl_91_data_6834[];
extern "C" const u8 lbl_91_data_6A20[];
extern "C" const u8 lbl_91_data_6BB4[];
extern "C" const u8 lbl_91_data_6C54[];
extern "C" const u8 lbl_91_data_6DC0[];
extern "C" const u8 lbl_91_data_6E80[];
extern "C" const u8 lbl_91_data_6F20[];
extern "C" const u8 lbl_91_data_753C[];

typedef void (*UnitCtor)(u8*);
typedef void (*RegisterUnitFn)(u8*, u8*, s32, s16*, s16);

static void register_event_unit(
    void* moduleAccesser, u8* unitObject, s32 unitId, s16 unitKind) {
    u8* moduleData = *reinterpret_cast<u8**>(
        *reinterpret_cast<u8**>(static_cast<u8*>(moduleAccesser) + 0xD8) +
        0x7C);
    RegisterUnitFn* vtable =
        *reinterpret_cast<RegisterUnitFn**>(moduleData);

    vtable[0x14 / sizeof(void*)](moduleData, unitObject, unitId, &unitKind, -1);
}

static void clear_event_unit_runtime_flag(u8* unitHeader) {
    unitHeader[9] &= 0xBF;
}

static void construct_registered_unit(
    void* moduleAccesser, u8* unitHeader, UnitCtor ctor, s32 unitId,
    s16 unitKind) {
    u8* unitObject = unitHeader + 0x4;
    ctor(unitObject);
    register_event_unit(moduleAccesser, unitObject, unitId, unitKind);
    clear_event_unit_runtime_flag(unitHeader);
}

extern "C" u8* fn_91_5324(u8* self, void* moduleAccesser) {
    fn_27_B6DBC(self, moduleAccesser, self + 0x30, self + 0xE0);
    fn_27_1ACD80(self + 0x30, 0);

    *reinterpret_cast<const u8**>(self + 0xE0) = lbl_91_data_3630;

    u8* root = self + 0xE4;
    *reinterpret_cast<const u8**>(root) = lbl_91_data_6DC0;
    *reinterpret_cast<const u8**>(root + 0x4) = lbl_91_data_6E80;
    *reinterpret_cast<const u8**>(root + 0xC) = lbl_91_data_6F20;
    construct_registered_unit(moduleAccesser, root + 0xC, fn_27_15D8F8, 0, 1);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_6A20;
    *reinterpret_cast<const u8**>(root + 0x60) = lbl_91_data_6BB4;
    *reinterpret_cast<const u8**>(root + 0x68) = lbl_91_data_6C54;
    construct_registered_unit(moduleAccesser, root + 0x68, fn_27_15CFE0, 1, 1);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_6578;
    *reinterpret_cast<const u8**>(root + 0x94) = lbl_91_data_6790;
    *reinterpret_cast<const u8**>(root + 0x9C) = lbl_91_data_6834;
    construct_registered_unit(moduleAccesser, root + 0x9C, fn_27_15BD28, 2, 1);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_5FDC;
    *reinterpret_cast<const u8**>(root + 0xEC) = lbl_91_data_6270;
    *reinterpret_cast<const u8**>(root + 0xF4) = lbl_91_data_630C;
    construct_registered_unit(moduleAccesser, root + 0xF4, fn_27_15E6C8, 3, 1);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_5940;
    *reinterpret_cast<const u8**>(root + 0x134) = lbl_91_data_5C54;
    *reinterpret_cast<const u8**>(root + 0x13C) = lbl_91_data_5CF4;
    fn_27_15E6C8(root + 0x140);
    *reinterpret_cast<const u8**>(root + 0x140) = lbl_91_data_753C;
    register_event_unit(moduleAccesser, root + 0x140, 4, 2);
    clear_event_unit_runtime_flag(root + 0x13C);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_5198;
    *reinterpret_cast<const u8**>(root + 0x17C) = lbl_91_data_5530;
    *reinterpret_cast<const u8**>(root + 0x184) = lbl_91_data_55D4;
    construct_registered_unit(moduleAccesser, root + 0x184, fn_27_B7634, 5, 4);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_48DC;
    *reinterpret_cast<const u8**>(root + 0x1C8) = lbl_91_data_4CFC;
    *reinterpret_cast<const u8**>(root + 0x1D0) = lbl_91_data_4DA4;
    construct_registered_unit(moduleAccesser, root + 0x1D0, fn_27_B7148, 6, 8);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_3F28;
    *reinterpret_cast<const u8**>(root + 0x204) = lbl_91_data_43C8;
    *reinterpret_cast<const u8**>(root + 0x20C) = lbl_91_data_4468;
    construct_registered_unit(moduleAccesser, root + 0x20C, fn_27_B7B54, 7, 4);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_3A9C;
    return self;
}

