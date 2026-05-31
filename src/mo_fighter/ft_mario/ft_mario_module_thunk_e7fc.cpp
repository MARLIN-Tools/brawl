#include <types.h>
#include "src/mo_fighter/ft_mario/ft_mario_article_manage.hpp"
#include "src/mo_fighter/ft_mario/ft_mario_module_accesser.hpp"

#pragma schedule off
extern "C" u32 fn_91_E7FC(u8*, soModuleAccesser* moduleAccesser) {
    ftMarioGenerateArticleManageSurface* articleManage =
        reinterpret_cast<ftMarioGenerateArticleManageSurface*>(
            ftMarioGetGenerateArticleManageModule(moduleAccesser));
    return articleManage->commandRaw(0, 0);
}

