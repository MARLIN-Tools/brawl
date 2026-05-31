#include <types.h>

#pragma optimization_level 2
#pragma schedule off

struct ArticleHelperParam {
    u32* values;
    void* moduleC0;
};

struct ArticleHelperStack {
    u8 unusedFlag;
    u8 propertyFlag;
    u8 pad[2];
    u32 unusedValues[2];
    u32 values[2];
    ArticleHelperParam param;
};

struct soModuleAccesser {
    u8 pad[0xD8];
    u8* owner;
};

struct MarioArticleHelper {
    u32 vtable;

    void construct(soModuleAccesser* moduleAccesser);
};

extern "C" void* fn_27_147C9C(void* manager, s32 arg, u8* flag);
extern "C" void fn_27_2D935C(u8* self, s32 count, const ArticleHelperParam* param, void* property);

extern "C" u8 g_ftCommonDataAccesser[];
extern "C" u8 lbl_91_data_1F28[];

inline void MarioArticleHelper::construct(soModuleAccesser* moduleAccesser) {
    ArticleHelperStack local;
    long zero = 0;
    vtable = reinterpret_cast<u32>(lbl_91_data_1F28);

    local.unusedFlag = zero;
    local.propertyFlag = zero;
    local.unusedValues[0] = zero;
    local.unusedValues[1] = zero;
    u8* owner = moduleAccesser->owner;
    void* moduleC0 = *reinterpret_cast<void**>(owner + 0xC0);
    local.values[0] = zero;
    local.values[1] = zero;
    local.param.values = local.values;
    local.param.moduleC0 = moduleC0;

    void* property = fn_27_147C9C(g_ftCommonDataAccesser, zero, &local.propertyFlag);
    fn_27_2D935C(reinterpret_cast<u8*>(this) + 4, 1, &local.param, property);
}

extern "C" MarioArticleHelper* fn_91_7A28(MarioArticleHelper* self, soModuleAccesser* moduleAccesser) {
    self->construct(moduleAccesser);
    return self;
}
