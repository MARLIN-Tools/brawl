#include <types.h>

#pragma schedule off
#pragma auto_inline off
#pragma dont_inline on

extern "C" void* __register_global_object(void* object, void* destructor, void* chain);
extern "C" u8* fn_91_E32C(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_E3B4(u8* self);

extern "C" u8 lbl_91_bss_1E8[];
extern "C" u8 lbl_91_bss_1F4[];
extern "C" u8 lbl_91_data_77A8[];

extern "C" void fn_91_E36C() {
    fn_91_E3B4(lbl_91_bss_1F4);
    __register_global_object(lbl_91_bss_1F4, reinterpret_cast<void*>(fn_91_E32C), lbl_91_bss_1E8);
}

extern "C" u8* fn_91_E3B4(u8* self) {
    *reinterpret_cast<u8**>(self) = lbl_91_data_77A8;
    return self;
}

typedef void (*CtorFunc)(void);
__declspec(section ".ctors") CtorFunc lbl_91_ctor_E36C = fn_91_E36C;

#pragma dont_inline reset
#pragma auto_inline reset
