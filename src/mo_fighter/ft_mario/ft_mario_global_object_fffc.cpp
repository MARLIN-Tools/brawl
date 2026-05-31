#include <types.h>

extern "C" void* __register_global_object(void* object, void* destructor, void* chain);
extern "C" void __dl__FPv(void* ptr);

extern "C" u8 lbl_91_bss_208[];
extern "C" u8 lbl_91_bss_274;
extern "C" u8 lbl_91_bss_278[];
extern "C" u8 lbl_91_data_8000[];
extern "C" u8 lbl_91_data_8054[];

extern "C" u8* fn_91_100C0(u8* self, s32 deleteFlag);

static void delete_if_requested(u8* self, s32 deleteFlag) {
    if (static_cast<s16>(deleteFlag) > 0) {
        __dl__FPv(self);
    }
}

extern "C" u8* fn_91_FFFC() {
    if (static_cast<s8>(lbl_91_bss_274) == 0) {
        *reinterpret_cast<u8**>(lbl_91_bss_278 + 4) = lbl_91_data_8054;
        lbl_91_bss_278[0] = 1;
        *reinterpret_cast<u8**>(lbl_91_bss_278 + 4) = lbl_91_data_8000;
        __register_global_object(lbl_91_bss_278, reinterpret_cast<void*>(fn_91_100C0), lbl_91_bss_208);
        lbl_91_bss_274 = 1;
    }
    return lbl_91_bss_278;
}

extern "C" u8* fn_91_10080(u8* self, s32 deleteFlag) {
    if (self != 0) {
        delete_if_requested(self, deleteFlag);
    }
    return self;
}

extern "C" u8* fn_91_100C0(u8* self, s32 deleteFlag) {
    if (self != 0) {
        delete_if_requested(self, deleteFlag);
    }
    return self;
}

