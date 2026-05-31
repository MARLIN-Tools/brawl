#include <types.h>

#pragma schedule off

extern "C" u8 lbl_91_data_3490;
extern "C" void __dl__FPv(void* ptr);

struct VtableFlagObject {
    void* vtable;
    u8 flag;
};

extern "C" void fn_91_1A70(VtableFlagObject* self, u8 flag) {
    self->vtable = &lbl_91_data_3490;
    self->flag = flag;
}

extern "C" u8* fn_91_1A84(u8* self, s32 shouldDelete) {
    u8* result = self;

    if (result != 0) {
        if (static_cast<s16>(shouldDelete) > 0) {
            __dl__FPv(result);
        }
    }

    return result;
}

