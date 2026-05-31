#ifndef FT_MARIO_CALLBACK_CONTEXT_HPP
#define FT_MARIO_CALLBACK_CONTEXT_HPP

#include <types.h>

struct ftMarioActionOwnerSurface {
    u8 pad_000[0x28];
    void* actionRoot;
};

struct ftMarioCallbackModuleTable {
    void* resourceOwner;
    u8 pad_004[0x08];
    void* floatOwner;
    u8 pad_010[0x04];
    void* valueOwner;
    u8 pad_018[0x40];
    void* groundModule;
};

struct ftMarioActionCallbackContext {
    u8 pad_000[0x08];
    ftMarioActionOwnerSurface* actionOwner;
    u8 pad_00C[0xCC];
    ftMarioCallbackModuleTable* moduleTable;
};

static inline void* ftMarioGetActionRoot(ftMarioActionCallbackContext* context) {
    return context->actionOwner->actionRoot;
}

static inline void* ftMarioGetCallbackResourceOwner(ftMarioActionCallbackContext* context) {
    return context->moduleTable->resourceOwner;
}

static inline void* ftMarioGetCallbackFloatOwner(ftMarioActionCallbackContext* context) {
    return context->moduleTable->floatOwner;
}

static inline void* ftMarioGetCallbackValueOwner(ftMarioActionCallbackContext* context) {
    return context->moduleTable->valueOwner;
}

static inline void* ftMarioGetCallbackGroundModule(ftMarioActionCallbackContext* context) {
    return context->moduleTable->groundModule;
}

#endif
