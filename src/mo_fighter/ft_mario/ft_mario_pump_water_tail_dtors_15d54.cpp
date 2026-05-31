#include <types.h>

extern "C" u8* fn_91_15DDC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_15E4C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_15EDC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_15F68(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_15FF4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_16080(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1620C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_16268(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_162C8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_16358(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_163DC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_16448(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_1F00(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1F5C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1FD0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_203C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2258(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_4504(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_4564(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_46A8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6088(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_60C8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6164(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_61D0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_622C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_62C8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6308(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6364(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_63C0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6508(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_668C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6714(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6770(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_67DC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_683C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_689C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_68F8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6984(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6A78(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6AF0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6B30(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_72EC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_76F8(u8* self, s16 shouldDelete);

extern "C" u8* fn_27_13C90(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19A33C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19CA80(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1D81C8(u8* self, s16 arg);
extern "C" u8* fn_27_1DBB60(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_21038(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_4CAA0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_6878C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_82AD4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C31CC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C74E8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C7770(u8* self, s16 shouldDelete);
extern "C" u8* __dt__17soModelModuleImplFv(u8* self, s16 shouldDelete);
extern "C" u8* __dt__27soCollisionAttackModuleImplFv(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

static void delete_if_requested(u8* self, s16 shouldDelete) {
    if (shouldDelete > 0) {
        __dl__FPv(self);
    }
}

static u8* destroy_particle_entry(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_622C(self + 0xDC, -1);
        fn_91_62C8(self + 0xC0, -1);
        fn_91_61D0(self + 0x14, -1);
        fn_27_C7770(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_15D54(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_60C8(self + 0x1DC0, -1);
        fn_27_1DBB60(self + 0x1D88, -1);
        fn_91_15DDC(self + 0xCC, -1);
        fn_27_1D81C8(self, 0);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_15DDC(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_15E4C(self + 0x170C, -1);
        fn_91_16080(self, 0);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_15E4C(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_6164(self + 0x4B0, -1);
        fn_91_15EDC(self + 0x384, -1);
        fn_91_15F68(self + 0x258, -1);
        fn_91_15FF4(self + 0x12C, -1);
        fn_91_72EC(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_15EDC(u8* self, s16 shouldDelete) {
    return destroy_particle_entry(self, shouldDelete);
}

extern "C" u8* fn_91_15F68(u8* self, s16 shouldDelete) {
    return destroy_particle_entry(self, shouldDelete);
}

extern "C" u8* fn_91_15FF4(u8* self, s16 shouldDelete) {
    return destroy_particle_entry(self, shouldDelete);
}

extern "C" u8* fn_91_16080(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_1620C(self + 0x16F0, -1);
        fn_91_6308(self + 0x16B0, -1);
        fn_91_6364(self + 0x1698, -1);
        fn_91_63C0(self + 0x14FC, -1);
        fn_91_16268(self + 0x14B0, -1);
        fn_91_6508(self + 0x13FC, -1);
        fn_91_162C8(self + 0x1288, -1);
        fn_91_668C(self + 0x11E4, -1);
        fn_91_2258(self + 0x11B0, -1);
        fn_91_6714(self + 0x1198, -1);
        fn_91_6770(self + 0x1034, -1);
        fn_91_67DC(self + 0x0FCC, -1);
        fn_91_683C(self + 0x0FC0, -1);
        fn_91_689C(self + 0x0F98, -1);
        fn_91_16358(self + 0x0DC8, -1);
        fn_91_68F8(self + 0x0D64, -1);
        fn_91_203C(self + 0x0D28, -1);
        fn_91_1FD0(self + 0x0C80, -1);
        fn_91_1F5C(self + 0x0BCC, -1);
        fn_91_163DC(self + 0x0A40, -1);
        fn_91_16448(self + 0x0930, -1);
        fn_91_6A78(self + 0x0900, -1);
        fn_91_6AF0(self + 0x08F0, -1);
        fn_91_1F00(self + 0x08D8, -1);
        fn_27_6878C(self + 0x07F8, -1);
        fn_91_6B30(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_1620C(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_27_C31CC(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_16268(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_46A8(self + 0x24, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_162C8(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_4564(self + 0xC4, -1);
        fn_91_4504(self + 0xB0, -1);
        fn_91_76F8(self + 0x98, -1);
        fn_91_6984(self + 0x14, -1);
        fn_27_C74E8(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_16358(u8* self, s16 shouldDelete) {
    if (self != 0) {
        __dt__27soCollisionAttackModuleImplFv(self + 0x124, -1);
        fn_27_82AD4(self + 0x120, -1);
        fn_27_4CAA0(self + 0x9C, -1);
        fn_27_19CA80(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_163DC(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_27_13C90(self + 0x1C, -1);
        fn_27_21038(self + 0x08, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_16448(u8* self, s16 shouldDelete) {
    if (self != 0) {
        __dt__17soModelModuleImplFv(self + 0x44, -1);
        fn_27_19A33C(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_164B4(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_6088(self, 0);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_16514(u8* self, s16 shouldDelete) {
    if (self != 0) {
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

