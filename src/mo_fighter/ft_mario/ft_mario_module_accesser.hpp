#ifndef FT_MARIO_MODULE_ACCESSER_HPP
#define FT_MARIO_MODULE_ACCESSER_HPP

#include <so/so_module_accesser.h>

static inline soModuleEnumeration* ftMarioGetModuleTable(soModuleAccesser* moduleAccesser) {
    return const_cast<soModuleEnumeration*>(moduleAccesser->m_enumerationStart);
}

static inline soModelModule* ftMarioGetModelModule(soModuleAccesser* moduleAccesser) {
    return ftMarioGetModuleTable(moduleAccesser)->m_modelModule;
}

static inline soWorkManageModule* ftMarioGetWorkManageModule(soModuleAccesser* moduleAccesser) {
    return ftMarioGetModuleTable(moduleAccesser)->m_workManageModule;
}

static inline soKineticModule* ftMarioGetKineticModule(soModuleAccesser* moduleAccesser) {
    return ftMarioGetModuleTable(moduleAccesser)->m_kineticModule;
}

static inline soEventManageModule* ftMarioGetEventManageModule(soModuleAccesser* moduleAccesser) {
    return ftMarioGetModuleTable(moduleAccesser)->m_eventManageModule;
}

static inline void* ftMarioGetGenerateArticleManageModule(soModuleAccesser* moduleAccesser) {
    return ftMarioGetModuleTable(moduleAccesser)->m_generateArticleManageModule;
}

static inline soEffectModule* ftMarioGetEffectModule(soModuleAccesser* moduleAccesser) {
    return ftMarioGetModuleTable(moduleAccesser)->m_effectModule;
}

static inline void* ftMarioGetHeapModule(soModuleAccesser* moduleAccesser) {
    return ftMarioGetModuleTable(moduleAccesser)->m_heapModule;
}

#endif
