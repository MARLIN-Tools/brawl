#include <types.h>

extern "C" u8* fn_91_1F00(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1F5C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_1FD0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_203C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2258(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_46A8(u8* self, s16 shouldDelete);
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

extern "C" u8* __dt__17soModelModuleImplFv(u8* self, s16 shouldDelete);
extern "C" u8* __dt__27soCollisionAttackModuleImplFv(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_27_13C90(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19A33C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19CA80(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A405C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1D81C8(u8* self, s16 arg);
extern "C" u8* fn_27_1DBB60(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_21038(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_4CAA0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_6878C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_82AD4(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C31CC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C74E8(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_C7770(u8* self, s16 shouldDelete);

static void delete_if_requested(u8* self, s16 shouldDelete) {
    if (shouldDelete > 0) {
        __dl__FPv(self);
    }
}

static void destroy_c7770_entry(u8* self, u32 baseOffset) {
    u8* entry = self + baseOffset;
    fn_91_622C(entry + 0xDC, -1);
    fn_91_62C8(entry + 0xC0, -1);
    fn_91_61D0(entry + 0x14, -1);
    fn_27_C7770(entry, -1);
}

extern "C" u8* fn_91_72EC(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_622C(self + 0xDC, -1);
        fn_91_62C8(self + 0xC0, -1);
        fn_91_61D0(self + 0x14, -1);
        fn_27_C7770(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_76F8(u8* self, s16 shouldDelete);

extern "C" u8* fn_91_7378(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_6088(self + 0x1E0C, 0);
        fn_91_60C8(self + 0x1DC4, -1);
        fn_27_1DBB60(self + 0x1D8C, -1);

        destroy_c7770_entry(self, 0x1B60);
        destroy_c7770_entry(self, 0x1A34);
        destroy_c7770_entry(self, 0x1908);
        fn_91_72EC(self + 0x17DC, -1);

        fn_27_C31CC(self + 0x17C0, -1);
        fn_91_6308(self + 0x1780, -1);
        fn_91_6364(self + 0x1768, -1);
        fn_91_63C0(self + 0x15CC, -1);
        fn_91_46A8(self + 0x15A4, -1);
        fn_91_6508(self + 0x14CC, -1);

        fn_91_4564(self + 0x141C, -1);
        fn_91_4504(self + 0x1408, -1);
        fn_91_76F8(self + 0x13F0, -1);
        fn_91_6984(self + 0x136C, -1);
        fn_27_C74E8(self + 0x1358, -1);

        fn_91_668C(self + 0x12B4, -1);
        fn_91_2258(self + 0x1280, -1);
        fn_91_6714(self + 0x1268, -1);
        fn_91_6770(self + 0x1104, -1);
        fn_91_67DC(self + 0x109C, -1);
        fn_91_683C(self + 0x1090, -1);
        fn_91_689C(self + 0x1068, -1);

        __dt__27soCollisionAttackModuleImplFv(self + 0x0FBC, -1);
        fn_27_82AD4(self + 0x0FB8, -1);
        fn_27_4CAA0(self + 0x0F34, -1);
        fn_27_19CA80(self + 0x0E98, -1);

        fn_91_68F8(self + 0x0E34, -1);
        fn_91_203C(self + 0x0DF8, -1);
        fn_91_1FD0(self + 0x0D50, -1);
        fn_91_1F5C(self + 0x0C9C, -1);
        fn_27_13C90(self + 0x0B2C, -1);
        fn_27_21038(self + 0x0B18, -1);

        __dt__17soModelModuleImplFv(self + 0x0A44, -1);
        fn_27_19A33C(self + 0x0A00, -1);
        fn_91_6A78(self + 0x09D0, -1);
        fn_91_6AF0(self + 0x09C0, -1);
        fn_91_1F00(self + 0x09A8, -1);
        fn_27_6878C(self + 0x08C8, -1);
        fn_91_6B30(self + 0x00D0, -1);

        fn_27_1D81C8(self + 0x04, 0);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

extern "C" u8* fn_91_76F8(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_27_1A405C(self, -1);
        delete_if_requested(self, shouldDelete);
    }

    return self;
}

