#include <types.h>

#pragma schedule off
#pragma auto_inline off

extern "C" void* __register_global_object(void* object, void* destructor, void* chain);
extern "C" u8* fn_91_14494(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_1451C(u8* self);

extern "C" u8 lbl_91_bss_330[];
extern "C" u8 lbl_91_bss_33C[];

extern "C" void fn_91_144D4() {
    fn_91_1451C(lbl_91_bss_33C);
    __register_global_object(lbl_91_bss_33C, reinterpret_cast<void*>(fn_91_14494), lbl_91_bss_330);
}

typedef void (*CtorFunc)(void);
__declspec(section ".ctors") CtorFunc lbl_91_ctor_144D4 = fn_91_144D4;

#pragma auto_inline reset
