#include <types.h>

#pragma schedule off
#pragma auto_inline off
#pragma dont_inline on

extern "C" void* __register_global_object(void* object, void* destructor, void* chain);
extern "C" u8* fn_91_E81C(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_E8A4(u8* self);

extern "C" u8 lbl_91_bss_1F8[];
extern "C" u8 lbl_91_bss_204[];
extern "C" u8 lbl_91_data_786C[];

extern "C" void fn_91_E85C() {
    fn_91_E8A4(lbl_91_bss_204);
    __register_global_object(lbl_91_bss_204, reinterpret_cast<void*>(fn_91_E81C), lbl_91_bss_1F8);
}

extern "C" u8* fn_91_E8A4(u8* self) {
    *reinterpret_cast<u8**>(self) = lbl_91_data_786C;
    return self;
}

typedef void (*CtorFunc)(void);
__declspec(section ".ctors") CtorFunc lbl_91_ctor_E85C = fn_91_E85C;

#pragma dont_inline reset
#pragma auto_inline reset
