#include <types.h>

#pragma schedule off

extern "C" void fn_27_1A7B4C(u8* self, s16 arg, u8* owner, s8 flag);
extern "C" void fn_27_D3C0C(u8* self, s16 arg, u8* owner, s8 flag);

extern "C" void fn_91_A470(u8* self, s16 arg, s8 flag) {
    fn_27_1A7B4C(self, arg, self, flag);
}

extern "C" void fn_91_A484(u8* self, s16 arg, s8 flag) {
    fn_27_D3C0C(self, arg, self, flag);
}

