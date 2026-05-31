#include <types.h>
#include <so/article/so_article.h>
#include "src/mo_fighter/ft_mario/ft_mario_article_manage.hpp"
#include "src/mo_fighter/ft_mario/ft_mario_module_accesser.hpp"

#pragma schedule off

extern "C" void* __register_global_object(void* object, void* destructor, void* chain);
extern "C" void* __dynamic_cast(void* object, s32 offset, const void* fromType, const void* toType, s16 flags);

extern "C" u8* fn_91_E110(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_E1A0(u8* self);
extern "C" void fn_91_13334(void* self, f32 value);
extern "C" s32 getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(
    soModuleAccesser* moduleAccesser, u32 id, u32 index);
extern "C" f32 getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
    soModuleAccesser* moduleAccesser, u32 id, u32 index);

extern "C" u8 lbl_91_bss_1D8[];
extern "C" u8 lbl_91_bss_1E4[];
extern "C" u8 lbl_91_data_719C[];
extern "C" u8 lbl_91_data_2C90[];
extern "C" u8 lbl_91_data_7710[];
extern "C" const f32 lbl_91_rodata_18;
extern "C" const f64 lbl_91_rodata_20;

#pragma dont_inline on

extern "C" void fn_91_E158() {
    fn_91_E1A0(lbl_91_bss_1E4);
    __register_global_object(lbl_91_bss_1E4, reinterpret_cast<void*>(fn_91_E110), lbl_91_bss_1D8);
}

extern "C" u8* fn_91_E1A0(u8* self) {
    *reinterpret_cast<u8**>(self) = lbl_91_data_7710;
    return self;
}

typedef void (*CtorFunc)(void);
__declspec(section ".ctors") CtorFunc lbl_91_ctor_E158 = fn_91_E158;

#pragma dont_inline reset

extern "C" void fn_91_E1B0(u8*, soModuleAccesser* moduleAccesser) {
    ftMarioGenerateArticleManageSurface* articleManage =
        reinterpret_cast<ftMarioGenerateArticleManageSurface*>(
            ftMarioGetGenerateArticleManageModule(moduleAccesser));
    Weapon* pumpArticle = articleManage->getArticle(ftMarioArticleKind_Pump);
    s32 castOffset = 0;
    soArticle* target =
        static_cast<soArticle*>(__dynamic_cast(
            pumpArticle,
            castOffset,
            lbl_91_data_719C,
            lbl_91_data_2C90,
            static_cast<s16>(castOffset)));

    soWorkManageModule* workManageModule = ftMarioGetWorkManageModule(moduleAccesser);
    s32 total = getConstantInt__15soValueAccesserFP16soModuleAccesserUlUl(moduleAccesser, 0x5DC0, 0);
    f32 totalFloat = static_cast<f32>(total);
    s32 current = workManageModule->getInt(0x10000040);
    f32 ratio = static_cast<f32>(current) / totalFloat;
    fn_91_13334(target, ratio);

    workManageModule = ftMarioGetWorkManageModule(moduleAccesser);
    f32 scale =
        getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(moduleAccesser, 0x0FAE, 0);
    current = workManageModule->getInt(0x10000040);

    Vec3f vec;
    vec.m_x = -(static_cast<f32>(current) * scale);
    vec.m_y = lbl_91_rodata_18;
    vec.m_z = lbl_91_rodata_18;

    soKineticModule* kineticModule = ftMarioGetKineticModule(moduleAccesser);
    kineticModule->addSpeed(&vec, moduleAccesser);
}

