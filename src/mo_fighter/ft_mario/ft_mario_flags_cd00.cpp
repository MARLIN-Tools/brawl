#include <types.h>

extern "C" void fn_91_CD00(u8* self) {
    self[0x31] = 0;
}

extern "C" void fn_91_CD0C(u8* self) {
    self[0x31] = 1;
}

extern "C" void fn_91_CD18(f32* self) {
    extern const float lbl_91_rodata_8;
    self[0] = lbl_91_rodata_8;
    self[1] = lbl_91_rodata_8;
    self[2] = lbl_91_rodata_8;
}

