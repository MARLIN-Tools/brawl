#include <types.h>

#pragma schedule off
#pragma auto_inline off
#pragma dont_inline on

extern "C" void* __register_global_object(void* object, void* destructor, void* chain);
extern "C" u8* fn_91_19444(u8* self, s32 deleteFlag);
extern "C" u8* fn_91_194CC(u8* self);

extern "C" u8 lbl_91_bss_400[];
extern "C" u8 lbl_91_bss_40C[];
extern "C" u8 lbl_91_data_9FE8[];

extern "C" void fn_91_19484() {
    fn_91_194CC(lbl_91_bss_40C);
    __register_global_object(lbl_91_bss_40C, reinterpret_cast<void*>(fn_91_19444), lbl_91_bss_400);
}

extern "C" u8* fn_91_194CC(u8* self) {
    *reinterpret_cast<u8**>(self) = lbl_91_data_9FE8;
    return self;
}

typedef void (*CtorFunc)(void);
__declspec(section ".ctors") CtorFunc lbl_91_ctor_19484 = fn_91_19484;

#pragma dont_inline reset
#pragma auto_inline reset
