#include <types.h>

extern "C" void* __dynamic_cast(void* object, s32 offset, const void* fromType, const void* toType, s16 flags);
extern "C" f32 getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
    u8* moduleAccesser, u32 id, u32 index);

extern "C" u8 lbl_91_data_7864[];
extern "C" u8 lbl_91_data_28FC[];
extern "C" const f32 lbl_91_rodata_28;

struct ftMarioPumpModeModule {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual s32 getPumpMode();
};

struct ftMarioPumpArticleListModule {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void* getArticle(s32 index);
};

struct ftMarioPumpWorkFlagModule {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual u32 isFlag(u32 flag);
    virtual void setFlag(u32 flag);
};

struct ftMarioPumpActionEntry {
    virtual void v00();
    virtual void v04();
    virtual u64 getPair();
};

static void* get_module(u8* moduleAccesser, u32 offset) {
    u8* owner = *reinterpret_cast<u8**>(moduleAccesser + 0xD8);
    return *reinterpret_cast<void**>(owner + offset);
}

static void set_entry_active(u8* entry) {
    entry[5] = entry[5] | 0x80;
}

#pragma optimization_level 2
extern "C" void fn_91_E61C(u8*, u8* moduleAccesser) {
    ftMarioPumpModeModule* modeModule =
        reinterpret_cast<ftMarioPumpModeModule*>(get_module(moduleAccesser, 0x14));
    if (modeModule->getPumpMode() != 2) {
        return;
    }

    void* slot1 = reinterpret_cast<ftMarioPumpArticleListModule*>(
        get_module(moduleAccesser, 0x7C))->getArticle(1);
    s16 castFlag;
    castFlag = 1;
    u8* entry = static_cast<u8*>(__dynamic_cast(
        slot1, 0, lbl_91_data_7864, lbl_91_data_28FC, castFlag));
    set_entry_active(entry);

    if (reinterpret_cast<ftMarioPumpWorkFlagModule*>(
            get_module(moduleAccesser, 0x64))->isFlag(0x22000011) == 1) {
        if (reinterpret_cast<ftMarioPumpWorkFlagModule*>(
                get_module(moduleAccesser, 0x64))->isFlag(0x22000012) == 0) {
            reinterpret_cast<ftMarioPumpWorkFlagModule*>(
                get_module(moduleAccesser, 0x64))->setFlag(0x22000012);

            volatile u64 pair =
                reinterpret_cast<ftMarioPumpActionEntry*>(entry)->getPair();

            f32 entryValue;
            if (reinterpret_cast<ftMarioPumpWorkFlagModule*>(
                    get_module(moduleAccesser, 0x64))->isFlag(0x1200003D) == 0) {
                reinterpret_cast<ftMarioPumpWorkFlagModule*>(
                    get_module(moduleAccesser, 0x64))->setFlag(0x1200003D);
                entryValue =
                    getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(
                        moduleAccesser, 0x0FAA, 0);
            } else {
                entryValue = lbl_91_rodata_28;
            }
            *reinterpret_cast<f32*>(entry + 0x0C) = entryValue;
        }

        f32 x = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(moduleAccesser, 0x0FAB, 0);
        *reinterpret_cast<f32*>(entry + 0x10) = -x;
        *reinterpret_cast<f32*>(entry + 0x1C) =
            getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(moduleAccesser, 0x0FAC, 0);
    } else {
        f32 x = getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(moduleAccesser, 0x0BCF, 0);
        *reinterpret_cast<f32*>(entry + 0x10) = -x;
        *reinterpret_cast<f32*>(entry + 0x1C) =
            getConstantFloat__15soValueAccesserFP16soModuleAccesserUlUl(moduleAccesser, 0x0BD0, 0);
    }
}

#pragma optimization_level reset

