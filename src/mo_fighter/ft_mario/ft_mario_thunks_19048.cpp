#include <types.h>

extern "C" void fn_91_185F4(u8* self);
extern "C" void fn_91_5D04(u8* self);
extern "C" void fn_91_18F3C(u8* self);
extern "C" void fn_91_18F9C(u8* self);

extern "C" void fn_91_19048(u8* self) { fn_91_185F4(self - 0x40); }
extern "C" void fn_91_19050(u8* self) { fn_91_185F4(self - 0x90); }
extern "C" void fn_91_19058(u8* self) { fn_91_185F4(self - 0x88); }
extern "C" void fn_91_19060(u8* self) { fn_91_5D04(self - 0x40); }
extern "C" void fn_91_19068(u8* self) { fn_91_18F3C(self - 0x70); }
extern "C" void fn_91_19070(u8* self) { fn_91_5D04(self - 0x90); }
extern "C" void fn_91_19078(u8* self) { fn_91_18F9C(self - 0x88); }
extern "C" void fn_91_19080(u8* self) { fn_91_5D04(self - 0x88); }

