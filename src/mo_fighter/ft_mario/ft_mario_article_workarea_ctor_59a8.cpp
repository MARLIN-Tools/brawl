#include <types.h>
#include "src/mo_fighter/ft_mario/ft_mario_article_manage.hpp"
#include "src/mo_fighter/ft_mario/ft_mario_module_accesser.hpp"

extern "C" void fn_27_1A558C(u8* self, s32 flags);
extern "C" void fn_27_19F434(u8* self, s32 count, s32 flags);
extern "C" u8* fn_27_147D7C(u8* table, s32 index, u8* flag);
extern "C" u8* fn_27_147D4C(u8* table, s32 index, u8* flag);
extern "C" u8* fn_27_147D34(u8* table, s32 index, u8* flag);
extern "C" void fn_27_92F10(
    u8* self, soModuleAccesser* moduleAccesser, u8* owner, u8* root, u8* array);
extern "C" void fn_91_7A28(u8* self, soModuleAccesser* moduleAccesser);
extern "C" void fn_91_E8B4(u8* self, s32 kind, void* descriptor, u8* arg);
extern "C" void fn_91_105E0(u8* self, s32 kind, void* descriptor, u8* arg);
extern "C" void fn_91_16DEC(u8* self, s32 kind, void* descriptor, u8* arg);

extern "C" u8 lbl_27_bss_320C[];
extern "C" const u8 lbl_91_data_1084[];
extern "C" const u8 lbl_91_data_13E8[];
extern "C" const u8 lbl_91_data_15F8[];
extern "C" const u8 lbl_91_data_1820[];
extern "C" const u8 lbl_91_data_18A8[];
extern "C" const u8 lbl_91_data_1AA8[];
extern "C" const u8 lbl_91_data_1C6C[];
extern "C" const u8 lbl_91_data_1CF8[];
extern "C" const u8 lbl_91_data_1D84[];
extern "C" const u8 lbl_91_data_1E10[];
extern "C" const u8 lbl_91_data_1E9C[];
extern "C" const u8 lbl_91_data_20C4[];
extern "C" const u8 lbl_91_data_2224[];
extern "C" const u8 lbl_91_data_22AC[];
extern "C" const u8 lbl_91_data_23E0[];
extern "C" const u8 lbl_91_data_248C[];
extern "C" const u8 lbl_91_data_2518[];

struct ArticleRuntimeDescriptor {
    u32 zeroA;
    u32 zeroB;
    u32* work;
    void* module;
};

static ArticleRuntimeDescriptor make_runtime_descriptor(
    soModuleAccesser* moduleAccesser, u32* work) {
    ArticleRuntimeDescriptor descriptor = {
        0,
        0,
        work,
        ftMarioGetHeapModule(moduleAccesser),
    };
    return descriptor;
}

extern "C" u8* fn_91_59A8(u8* self, soModuleAccesser* moduleAccesser) {
    fn_27_1A558C(self, 0);
    fn_27_19F434(self + 0x20, 5, 0);

    u8* rootBase = self + 0x7C;
    *reinterpret_cast<const u8**>(rootBase) = lbl_91_data_1084;
    *reinterpret_cast<const u8**>(rootBase + 0x4) = lbl_91_data_1084 + 0x10;

    u8* root = rootBase + 0x8;
    *reinterpret_cast<const u8**>(root) = lbl_91_data_23E0;
    *reinterpret_cast<const u8**>(root + 0x4) = lbl_91_data_248C;
    *reinterpret_cast<const u8**>(root + 0xC) = lbl_91_data_2518;

    u32 firstWork[2] = {0, 0};
    u8 firstFlag = 0;
    ArticleRuntimeDescriptor firstDescriptor =
        make_runtime_descriptor(moduleAccesser, firstWork);
    u8* firstArg = fn_27_147D7C(lbl_27_bss_320C, 0, &firstFlag);
    fn_91_16DEC(root + 0x10, ftMarioArticleKind_HugeFlame, &firstDescriptor, firstArg);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_20C4;
    *reinterpret_cast<const u8**>(root + 0x1FCC) = lbl_91_data_2224;
    *reinterpret_cast<const u8**>(root + 0x1FD4) = lbl_91_data_22AC;

    u32 secondWork[2] = {0, 0};
    u8 secondFlag = 0;
    ArticleRuntimeDescriptor secondDescriptor =
        make_runtime_descriptor(moduleAccesser, secondWork);
    u8* secondArg = fn_27_147D4C(lbl_27_bss_320C, 0, &secondFlag);
    fn_91_105E0(root + 0x1FD8, ftMarioArticleKind_Pump, &secondDescriptor, secondArg);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_1AA8;

    u8* hugeRoot = root + 0x1AA04;
    *reinterpret_cast<const u8**>(root + 0x1AA00) = lbl_91_data_1C6C;
    *reinterpret_cast<const u8**>(hugeRoot) = lbl_91_data_1CF8;
    *reinterpret_cast<const u8**>(hugeRoot + 0x4) = lbl_91_data_1D84;
    *reinterpret_cast<const u8**>(hugeRoot + 0x8) = lbl_91_data_1E10;
    *reinterpret_cast<const u8**>(hugeRoot + 0xC) = lbl_91_data_1E9C;

    u8* hugeEntry = hugeRoot + 0x8;
    fn_91_7A28(hugeEntry + 0x0C, moduleAccesser);
    fn_91_7A28(hugeEntry + 0x1F54, moduleAccesser);
    fn_91_7A28(hugeRoot + 0x3EA4, moduleAccesser);
    fn_91_7A28(hugeRoot + 0x5DEC, moduleAccesser);
    fn_91_7A28(root + 0x22738, moduleAccesser);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_15F8;
    *reinterpret_cast<const u8**>(root + 0x24680) = lbl_91_data_1820;
    *reinterpret_cast<const u8**>(root + 0x24688) = lbl_91_data_18A8;

    u32 thirdWork[2] = {0, 0};
    u8 thirdFlag = 0;
    ArticleRuntimeDescriptor thirdDescriptor =
        make_runtime_descriptor(moduleAccesser, thirdWork);
    u8* thirdArg = fn_27_147D34(lbl_27_bss_320C, 0, &thirdFlag);
    fn_91_E8B4(root + 0x2468C, ftMarioArticleKind_Mantle, &thirdDescriptor, thirdArg);

    *reinterpret_cast<const u8**>(root) = lbl_91_data_13E8;
    *(rootBase + 0x259EC) = 0;
    fn_27_92F10(
        self + 0x25A6C, moduleAccesser, self, rootBase, self + 0x20);

    return self;
}

