#include <types.h>

#pragma schedule off
#pragma auto_inline off
#pragma dont_inline on

extern "C" void* __register_global_object(void* object, void* destructor, void* chain);
extern "C" u8* fn_91_16D54(u8* self, s32 shouldDelete);
extern "C" u8* fn_91_16DDC(u8* self);

extern "C" u8 lbl_91_bss_398[];
extern "C" u8 lbl_91_bss_3A4[];
extern "C" u8 lbl_91_data_99C0[];

extern "C" void fn_91_16D94() {
    fn_91_16DDC(lbl_91_bss_3A4);
    __register_global_object(lbl_91_bss_3A4, reinterpret_cast<void*>(fn_91_16D54), lbl_91_bss_398);
}

extern "C" u8* fn_91_16DDC(u8* self) {
    *reinterpret_cast<u8**>(self) = lbl_91_data_99C0;
    return self;
}

typedef void (*CtorFunc)(void);
__declspec(section ".ctors") CtorFunc lbl_91_ctor_16D94 = fn_91_16D94;

#pragma dont_inline reset
#pragma auto_inline reset
