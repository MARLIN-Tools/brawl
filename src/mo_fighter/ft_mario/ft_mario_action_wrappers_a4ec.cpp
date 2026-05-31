#include <types.h>

#pragma schedule off

extern "C" void fn_27_1A7908(u8* self, s16 arg, u8* owner, s8 flag);
extern "C" void fn_27_1A76C4(u8* self, s16 arg, u8* owner, s8 flag);

extern "C" void fn_91_A4EC(u8* self, s16 arg, s8 flag) {
    fn_27_1A7908(self, arg, self, flag);
}

extern "C" void fn_91_A500(u8* self, s16 arg, s8 flag) {
    fn_27_1A76C4(self, arg, self, flag);
}

