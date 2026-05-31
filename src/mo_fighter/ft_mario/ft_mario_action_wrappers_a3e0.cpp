#include <types.h>

#pragma schedule off

extern "C" void fn_27_D48FC(u8* self, s16 arg, u8* owner, s8 flag);
extern "C" void fn_27_1A8258(u8* self, s16 arg, u8* owner, s8 flag);
extern "C" void fn_27_D5464(u8* self, s16 arg, u8* owner, s8 flag);
extern "C" void fn_27_D512C(u8* self, s16 arg, u8* owner, s8 flag);
extern "C" void fn_27_D4DF4(u8* self, s16 arg, u8* owner, s8 flag);
extern "C" void fn_27_D443C(u8* self, s16 arg, u8* owner, s8 flag);
extern "C" void fn_27_1A8014(u8* self, s16 arg, u8* owner, s8 flag);

extern "C" void fn_91_A3E0(u8* self, s16 arg, s8 flag) {
    fn_27_D48FC(self, arg, self, flag);
}

extern "C" void fn_91_A3F4(u8* self, s16 arg, s8 flag) {
    fn_27_1A8258(self, arg, self, flag);
}

extern "C" void fn_91_A408(u8* self, s16 arg, s8 flag) {
    fn_27_D5464(self, arg, self, flag);
}

extern "C" void fn_91_A41C(u8* self, s16 arg, s8 flag) {
    fn_27_D512C(self, arg, self, flag);
}

extern "C" void fn_91_A430(u8* self, s16 arg, s8 flag) {
    fn_27_D4DF4(self, arg, self, flag);
}

extern "C" void fn_91_A444(u8* self, s16 arg, s8 flag) {
    fn_27_D443C(self, arg, self, flag);
}

extern "C" void fn_91_A458(u8* self, s16 arg, s8 flag) {
    fn_27_1A8014(self, arg, self, flag);
}

