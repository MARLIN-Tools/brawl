#include <types.h>

extern "C" void __dl__FPv(void* ptr);

static void delete_if_requested(u8* self, s32 shouldDelete) {
    if (static_cast<s16>(shouldDelete) > 0) {
        __dl__FPv(self);
    }
}

#define DEFINE_DELETE_GUARD(fn_name)                                            \
    extern "C" u8* fn_name(u8* self, s32 shouldDelete) {                       \
        u8* result = self;                                                      \
                                                                                \
        if (result != 0) {                                                      \
            delete_if_requested(result, shouldDelete);                          \
        }                                                                       \
                                                                                \
        return result;                                                          \
    }

DEFINE_DELETE_GUARD(fn_91_5C44)
DEFINE_DELETE_GUARD(fn_91_5C84)
DEFINE_DELETE_GUARD(fn_91_5CC4)

#undef DEFINE_DELETE_GUARD

