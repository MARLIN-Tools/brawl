#include <types.h>

#pragma schedule off

extern "C" void fn_27_D3E88(u8* self, s16 arg, u8* owner, s8 flag);
extern "C" void fn_27_D46B8(u8* self, s16 arg, u8* owner, s8 flag);
extern "C" void fn_27_D4B78(u8* self, s16 arg, u8* owner, s8 flag);

extern "C" void fn_91_A39C(u8* self, s16 arg, s8 flag) {
    fn_27_D3E88(self, arg, self, flag);
}

extern "C" void fn_91_A3B0(u8* self, s16 arg, s8 flag) {
    fn_27_D46B8(self, arg, self, flag);
}

extern "C" void fn_91_A3C4(u8* self, s16 arg, s8 flag) {
    fn_27_D4B78(self, arg, self, flag);
}

