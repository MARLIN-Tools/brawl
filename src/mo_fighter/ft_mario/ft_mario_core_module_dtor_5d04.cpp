#include <types.h>

extern "C" void __dl__FPv(void* ptr);
extern "C" u8* __dt__27soCollisionAttackModuleImplFv(
    u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1F00(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1F5C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_203C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2258(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_4504(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_4564(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6088(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_60C8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6164(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_61D0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_622C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_62C8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6308(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6364(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_63C0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_64A8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6508(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_65A4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_662C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_668C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6714(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6770(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_67DC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_683C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_689C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_68F8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6984(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6A0C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6A78(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6AF0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6B30(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_13C90(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19CCC8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A2D10(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1D81C8(u8* self, s16 arg);
extern "C" u8* fn_27_1DBB60(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_21038(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_4CAA0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_6878C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_82AD4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C74E8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C7770(u8* self, s16 shouldDelete);

static void delete_if_requested(u8* self, s16 shouldDelete) {
    if (shouldDelete > 0) {
        __dl__FPv(self);
    }
}

static void destroy_interpreter_entry(u8* entry) {
    if (entry != 0) {
        fn_91_622C(entry + 0xDC, -1);
        fn_91_62C8(entry + 0xC0, -1);
        fn_91_61D0(entry + 0x14, -1);
        fn_27_C7770(entry, -1);
    }
}

static void destroy_action_collision_group(u8* group) {
    if (group != 0) {
        fn_91_4564(group + 0x110, -1);
        fn_91_4504(group + 0xFC, -1);
        fn_27_1A2D10(group + 0xEC, -1);
        fn_91_65A4(group + 0x48, -1);
        fn_91_662C(group + 0x10, -1);
        fn_27_C74E8(group, -1);
    }
}

static void destroy_collision_attack_group(u8* group) {
    if (group != 0) {
        __dt__27soCollisionAttackModuleImplFv(group + 0x1B4, -1);
        fn_27_82AD4(group + 0x1B0, -1);
        fn_27_4CAA0(group + 0x12C, -1);
        fn_27_19CCC8(group, -1);
    }
}

static void destroy_linked_collision_group(u8* group) {
    if (group != 0) {
        fn_27_13C90(group + 0x9C, -1);
        fn_27_21038(group + 0x88, -1);
        fn_91_6984(group, -1);
    }
}

extern "C" u8* fn_91_5D04(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_6088(self + 0x1F8C, 0);
        fn_91_60C8(self + 0x1F44, -1);
        fn_27_1DBB60(self + 0x1F0C, -1);

        fn_91_6164(self + 0x1E0C, -1);
        destroy_interpreter_entry(self + 0x1CE0);
        destroy_interpreter_entry(self + 0x1BB4);
        destroy_interpreter_entry(self + 0x1A88);
        destroy_interpreter_entry(self + 0x195C);

        fn_91_6308(self + 0x1918, -1);
        fn_91_6364(self + 0x1900, -1);
        fn_91_63C0(self + 0x1764, -1);
        fn_91_64A8(self + 0x1704, -1);
        fn_91_6508(self + 0x1650, -1);
        destroy_action_collision_group(self + 0x1490);
        fn_91_668C(self + 0x13EC, -1);
        fn_91_2258(self + 0x13B8, -1);
        fn_91_6714(self + 0x13A0, -1);
        fn_91_6770(self + 0x123C, -1);
        fn_91_67DC(self + 0x11D4, -1);
        fn_91_683C(self + 0x11C8, -1);
        fn_91_689C(self + 0x11A0, -1);
        destroy_collision_attack_group(self + 0x0F40);
        fn_91_68F8(self + 0x0EDC, -1);
        fn_91_203C(self + 0x0EA0, -1);
        fn_91_1F5C(self + 0x0DE8, -1);
        destroy_linked_collision_group(self + 0x0BDC);
        fn_91_6A0C(self + 0x09FC, -1);
        fn_91_6A78(self + 0x09CC, -1);
        fn_91_6AF0(self + 0x09BC, -1);
        fn_91_1F00(self + 0x09A4, -1);
        fn_27_6878C(self + 0x08C4, -1);
        fn_91_6B30(self + 0x00CC, -1);
        fn_27_1D81C8(self, 0);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

