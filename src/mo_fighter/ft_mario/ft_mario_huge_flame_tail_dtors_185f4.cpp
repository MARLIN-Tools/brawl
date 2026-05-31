#include <types.h>

extern "C" u8* fn_91_1867C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_186EC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1877C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_18808(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_18894(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_18920(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_189AC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_18B20(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_18BBC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_18C18(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_18C9C(u8* self, s16 shouldDelete);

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
extern "C" u8* __dt__27soCollisionAttackModuleImplFv(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

static void delete_if_requested(u8* self, s16 shouldDelete) {
    if (shouldDelete > 0) {
        __dl__FPv(self);
    }
}

static u8* destroy_flame_entry(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_622C(self + 0xDC, -1);
        fn_91_62C8(self + 0xC0, -1);
        fn_91_61D0(self + 0x14, -1);
        fn_27_C7770(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_185F4(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_60C8(self + 0x1F44, -1);
        fn_27_1DBB60(self + 0x1F0C, -1);
        fn_91_1867C(self + 0xCC, -1);
        fn_27_1D81C8(self, 0);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_1867C(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_186EC(self + 0x1890, -1);
        fn_91_189AC(self, 0);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_186EC(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_6164(self + 0x4B0, -1);
        fn_91_1877C(self + 0x384, -1);
        fn_91_18808(self + 0x258, -1);
        fn_91_18894(self + 0x12C, -1);
        fn_91_18920(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_1877C(u8* self, s16 shouldDelete) {
    return destroy_flame_entry(self, shouldDelete);
}

extern "C" u8* fn_91_18808(u8* self, s16 shouldDelete) {
    return destroy_flame_entry(self, shouldDelete);
}

extern "C" u8* fn_91_18894(u8* self, s16 shouldDelete) {
    return destroy_flame_entry(self, shouldDelete);
}

extern "C" u8* fn_91_18920(u8* self, s16 shouldDelete) {
    return destroy_flame_entry(self, shouldDelete);
}

extern "C" u8* fn_91_189AC(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_6308(self + 0x184C, -1);
        fn_91_6364(self + 0x1834, -1);
        fn_91_63C0(self + 0x1698, -1);
        fn_91_64A8(self + 0x1638, -1);
        fn_91_6508(self + 0x1584, -1);
        fn_91_18B20(self + 0x13C4, -1);
        fn_91_668C(self + 0x1320, -1);
        fn_91_2258(self + 0x12EC, -1);
        fn_91_6714(self + 0x12D4, -1);
        fn_91_6770(self + 0x1170, -1);
        fn_91_67DC(self + 0x1108, -1);
        fn_91_683C(self + 0x10FC, -1);
        fn_91_689C(self + 0x10D4, -1);
        fn_91_18C18(self + 0x0E74, -1);
        fn_91_68F8(self + 0x0E10, -1);
        fn_91_203C(self + 0x0DD4, -1);
        fn_91_1F5C(self + 0x0D1C, -1);
        fn_91_18C9C(self + 0x0B10, -1);
        fn_91_6A0C(self + 0x0930, -1);
        fn_91_6A78(self + 0x0900, -1);
        fn_91_6AF0(self + 0x08F0, -1);
        fn_91_1F00(self + 0x08D8, -1);
        fn_27_6878C(self + 0x07F8, -1);
        fn_91_6B30(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_18B20(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_4564(self + 0x110, -1);
        fn_91_4504(self + 0xFC, -1);
        fn_91_18BBC(self + 0xEC, -1);
        fn_91_65A4(self + 0x48, -1);
        fn_91_662C(self + 0x10, -1);
        fn_27_C74E8(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_18BBC(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_27_1A2D10(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_18C18(u8* self, s16 shouldDelete) {
    if (self != 0) {
        __dt__27soCollisionAttackModuleImplFv(self + 0x1B4, -1);
        fn_27_82AD4(self + 0x1B0, -1);
        fn_27_4CAA0(self + 0x12C, -1);
        fn_27_19CCC8(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_18C9C(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_27_13C90(self + 0x9C, -1);
        fn_27_21038(self + 0x88, -1);
        fn_91_6984(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_18D14(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_6088(self, 0);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

