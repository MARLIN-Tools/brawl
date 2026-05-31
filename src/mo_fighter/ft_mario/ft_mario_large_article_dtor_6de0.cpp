#include <types.h>

extern "C" u8* fn_91_1F00(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2258(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_2BC8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_4504(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_4564(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_5CC4(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6088(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6164(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_61D0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_622C(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_62C8(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6308(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_6364(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_63C0(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_64A8(u8* self, s16 shouldDelete);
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
extern "C" u8* fn_91_72EC(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_7378(u8* self, s16 shouldDelete);
extern "C" u8* fn_91_76F8(u8* self, s16 shouldDelete);

extern "C" u8* __dt__22soControllerModuleImplFv(u8* self, s16 shouldDelete);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8* fn_27_13C90(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19EB34(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_19FFEC(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1A4E94(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_1D81C8(u8* self, s16 arg);
extern "C" u8* fn_27_21038(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_252D0(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_6878C(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_93100(u8* self, s16 shouldDelete);
extern "C" u8* fn_27_BED74(u8* self, s16 shouldDelete);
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

extern "C" u8* fn_91_6DE0(u8* self, s16 shouldDelete) {
    if (self != 0) {
        fn_91_6088(self + 0x189EC, 0);

        fn_91_6164(self + 0x188E4, -1);
        destroy_c7770_entry(self, 0x187B8);
        destroy_c7770_entry(self, 0x1868C);
        destroy_c7770_entry(self, 0x18560);
        fn_91_72EC(self + 0x18434, -1);

        fn_91_6308(self + 0x183F0, -1);
        fn_91_6364(self + 0x183D8, -1);
        fn_27_BED74(self + 0x18280, -1);
        fn_91_63C0(self + 0x180E8, -1);

        fn_27_93100(self + 0x180AC, -1);
        fn_91_7378(self + 0x16254, -1);
        fn_91_7378(self + 0x14400, -1);
        fn_91_7378(self + 0x125AC, -1);
        fn_91_7378(self + 0x10758, -1);
        fn_91_7378(self + 0x0E904, -1);
        fn_91_7378(self + 0x0CAB0, -1);
        fn_91_7378(self + 0x0AC5C, -1);
        fn_91_7378(self + 0x08E08, -1);
        fn_91_7378(self + 0x06FB4, -1);
        fn_91_7378(self + 0x05160, -1);
        fn_91_7378(self + 0x0330C, -1);
        fn_91_7378(self + 0x014B8, -1);
        fn_91_5CC4(self + 0x1478, 0);
        fn_27_19EB34(self + 0x145C, -1);
        fn_27_1A4E94(self + 0x144C, -1);

        fn_91_64A8(self + 0x13F0, -1);
        fn_91_4564(self + 0x1340, -1);
        fn_91_4504(self + 0x132C, -1);
        fn_91_76F8(self + 0x1314, -1);
        fn_91_65A4(self + 0x1270, -1);
        fn_91_662C(self + 0x1238, -1);
        fn_27_C74E8(self + 0x1228, -1);

        fn_91_668C(self + 0x1184, -1);
        fn_91_2258(self + 0x1150, -1);
        __dt__22soControllerModuleImplFv(self + 0x1130, 0);
        fn_91_6714(self + 0x1118, -1);
        fn_91_6770(self + 0x0FB4, -1);
        fn_91_67DC(self + 0x0F4C, -1);
        fn_91_683C(self + 0x0F40, -1);
        fn_91_689C(self + 0x0F18, -1);
        fn_91_68F8(self + 0x0EA8, -1);

        fn_27_252D0(self + 0x0E60, -1);
        fn_27_19FFEC(self + 0x0E24, -1);
        fn_27_13C90(self + 0x0CB4, -1);
        fn_27_21038(self + 0x0CA0, -1);
        fn_91_2BC8(self + 0x0C64, -1);
        fn_91_6984(self + 0x0BDC, -1);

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

