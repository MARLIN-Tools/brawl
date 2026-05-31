#include <types.h>

extern "C" void fn_27_1603F4(void* dst, void* src, void* arg);
extern "C" void fn_27_160770(void* dst, void* arg, void* src, void* passthrough);
extern "C" void fn_27_16035C(void* arg1, void* arg2, void* arg3, void* arg4);

extern "C" void fn_91_D32C(u8* self, void* dst, void* arg) {
    fn_27_1603F4(dst, self + 0x04, arg);
}

extern "C" void fn_91_D33C(u8* self, void* dst, void* arg, void* passthrough) {
    fn_27_160770(dst, arg, self + 0x04, passthrough);
}

extern "C" void fn_91_D350(u8*, void* arg1, void* arg2, void* arg3, void* arg4) {
    fn_27_16035C(arg1, arg2, arg3, arg4);
}

